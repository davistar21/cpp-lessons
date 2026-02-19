def volume_of_a_cylinder(radius, height):
  pi = 3.14159265358979323846264338327950288419716939937510
  return pi*radius**2*height
def main():
  again = "y"
  while(again.lower() == "y"):
    radius = float(input("Radius: "))
    height = float(input("Height: "))
    v = volume_of_a_cylinder(radius, height)
    print(f"The volume of the cylinder is {v}")
    print("Do you wanna play again? y/n\n")
    again = input("")
  print("Bye Bye!")
  