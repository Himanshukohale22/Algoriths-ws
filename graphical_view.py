import pandas as pd
import matplotlib.pyplot as plt

# Load CSV
data = pd.read_csv("pidvalues.csv")
print("Columns detected:", data.columns.tolist())  # debug line

# Plot output vs setpoint
plt.plot(data['i'], data['measured'], label='Measured Output')
plt.plot(data['i'], data['control'], label='Control Signal')
plt.axhline(y=200, color='r', linestyle='--', label='Setpoint')  # example setpoint = 100

# Labels
plt.xlabel("Time step (i)")
plt.ylabel("Value")
plt.title("PID Controller Response")
# plt.text(5, 100, "Peak Overshoot", fontsize=10, color="red")
plt.legend()
plt.grid(True)
plt.show()
