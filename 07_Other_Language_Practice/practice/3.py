#empty class
class Student:
  pass
s=Student
a=id(s)
print(s)
print(id(s))
print(a)
print(type(s))
ss=Student
b=id(ss)
print(ss)
print(id(ss))
print(b)
print(type(ss))
print(Student)
c=id(Student)
print(id(Student))
print(c)
print(type(Student))