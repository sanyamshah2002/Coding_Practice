try:
  a=int(input("enter value of a"))
  b=int(input("enter value of b"))
  result =a/b
  print(result)
except ZeroDivisionError:
    print("division by zero is not possible")
except ValueError:
        print("invalid")
finally:
  print("program is over")
