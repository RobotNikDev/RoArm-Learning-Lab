#include <iostream>

struct RoArmTelemetry {
    int message_type;
    double x_mm;
    double y_mm;
    double z_mm;
    double base_angle_rad;
    int base_load;
    int voltage_raw;
};

void print_telemetry(const RoArmTelemetry& telemetry) {
    std::cout << "=== ROARM TELEMETRY ===" << '\n';
    std::cout << "Message type: " << telemetry.message_type << '\n';
    std::cout << "X: " << telemetry.x_mm << " mm" << '\n';
    std::cout << "Y: " << telemetry.y_mm << " mm" << '\n';
    std::cout << "Z: " << telemetry.z_mm << " mm" << '\n';
    std::cout << "Base angle: " << telemetry.base_angle_rad << " rad" << '\n';
    std::cout << "Base load: " << telemetry.base_load << '\n';
    std::cout << "Voltage: " << telemetry.voltage_raw << '\n';
}

void change_base_angle(RoArmTelemetry& telemetry, const double angle_shift) {
    telemetry.base_angle_rad += angle_shift;
    std::cout << "Change base angle" << '\n';
}

int main() {
    RoArmTelemetry telemetry {
    1051,
    319.873045,
    -18.66695344,
    211.9351336,
    -0.05829127,
    -116, 
    1200
    };

    double base_angle_shift_rad = 0.1;

    print_telemetry(telemetry);
    change_base_angle(telemetry, base_angle_shift_rad);
    std::cout << "===========" << '\n';
    std::cout << "New base angle: " << telemetry.base_angle_rad << " rad" << '\n';

    RoArmTelemetry *telemetry_pointer = &telemetry;
    if (telemetry_pointer != nullptr) {
        std::cout << "===========" << '\n';
        std::cout << "X: " << telemetry_pointer->x_mm << " mm" << '\n';
        std::cout << "Voltage: " << telemetry_pointer->voltage_raw << '\n';
        std::cout << "===========" << '\n';
        telemetry_pointer->voltage_raw = 2000;
        std::cout << "New voltage: " << telemetry.voltage_raw << '\n';
    }
}