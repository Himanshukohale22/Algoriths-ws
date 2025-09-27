#include <stdio.h>


typedef struct {
    float Kp;
    float Ki;
    float Kd;
    float prev_error;
    float integral;
    float dt;   // sampling time
} PID;

void PID_init(PID *pid, float Kp, float Ki, float Kd, float dt) {
    pid->Kp = Kp;
    pid->Ki = Ki;
    pid->Kd = Kd;
    pid->prev_error = 0;
    pid->integral = 0;
    pid->dt = dt;
}

float PID_compute(PID *pid, float setpoint, float measured) {
    float error = setpoint - measured;

    // Integral term
    pid->integral += error * pid->dt;

    // Derivative term
    float derivative = (error - pid->prev_error) / pid->dt;

    // PID Output
    // u(t)=Kp​e(t)+Ki​∫e(t)dt+Kd​dtde(t)​
    float output = pid->Kp * error + pid->Ki * pid->integral + pid->Kd * derivative;

    pid->prev_error = error;

    return output;
}

int main() {
    PID pid;
    PID_init(&pid, 1.0, 0.1, 0.01, 0.01); // Example gains

    float setpoint = 200.0;
    float measured = 0.0;

    FILE *fptr;
    fptr = fopen("pidvalues.csv", "w");
    // fprintf(fptr, "pid values stored");
    fprintf(fptr, "\ni,measured,control");

    for(int i = 0; i < 200; i++) {
        float control = PID_compute(&pid, setpoint, measured);

        // Simulated system response (very basic)
        measured += 0.2 * control;  

        printf("%d, %.2f, %.2f\n", i, measured, control); 
        // fprintf(fptr,i,measured,control); //wrong way to do 
        fprintf(fptr, "\n%d,%.2f,%.2f\n",i,measured,control);

        // i = time step, measured = system output, control = PID output
    }

    // creating csv file


    fclose(fptr);
    return 0;
}
