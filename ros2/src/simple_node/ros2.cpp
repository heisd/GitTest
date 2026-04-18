#include <rclcpp/rclcpp.hpp>
using namespace std::chrono_literals;
int main(int argc, char *argv[])
{
  rclcpp::init(argc, argv);
  auto node = rclcpp::Node::make_shared("ros2_cpp_node");
  RCLCPP_INFO(node->get_logger(), "Hello, ROS2 C++!");
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}