# Creating a graphical practice implementaion for PID algorithm

simple discrete time pid implementation: 

```
u(t)=Kp​e(t)+Ki​∫e(t)dt+Kd​dtde(t)​
```

In discrete form (for sampling period dt):

u[k]=Kpe[k]+Ki⋅(sum of errors)+Kd⋅e[k]−e[k−1]dt	​



# kalman implementation 

A Kalman filter works in code by using a two-step process: prediction and update. It's a recursive algorithm that estimates the state of a dynamic system from a series of noisy measurements.

1. Prediction Step 🔮

In the prediction step, the filter uses the current state estimate to predict the next state. This is based on the system's dynamics, or how it is expected to evolve over time. This step also projects forward the uncertainty of the estimate.

Key Calculations:

    Predict the next state: The new state is predicted based on the previous state and a state transition model. For example, if you're tracking a car, you predict its new position and velocity based on its old position, velocity, and assumed acceleration.

    Predict the new uncertainty: The uncertainty is predicted by propagating the previous uncertainty through the state transition model and adding in the process noise. Process noise accounts for any unmodeled forces or inaccuracies in the model.

2. Update Step 📈
uncertainties
In the update step, the filter corrects its prediction using a new measurement. It calculates how much to trust the new measurement versus its own prediction based on their respective uncertainties.

Key Calculations:

    Calculate the Kalman gain: The Kalman gain is a weighting factor. It determines how much the new measurement should influence the updated state estimate. A high gain means the filter trusts the measurement more, while a low gain means it trusts its prediction more. The gain is high when the measurement uncertainty is low and/or the prediction uncertainty is high.

    Update the state estimate: The updated state is a weighted average of the predicted state and the new measurement. The Kalman gain is the weight.

    Update the uncertainty: The uncertainty of the new state estimate is reduced. This is done by incorporating the new measurement and its uncertainty, effectively making the estimate more certain.