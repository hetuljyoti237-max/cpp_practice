class Student:
  def __init__(self):
    print("Constructor Calling...")
  def normalmethod(self):
    print("Normal method calling...")
  def __del__(self):
    print("Destructor Calling...")
S1=Student()
S2=Student()
S1.normalmethod()
S2.normalmethod()