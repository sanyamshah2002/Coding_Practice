# Password Validation System 
class InvalidPasswordError(Exception):
    pass

Password=input("Enter Your Password")

try:
    if len(Password)<8 :
        raise InvalidPasswordError ("Password must contain at least 8 characters.")

    elif not any(char.isdigit() for char in Password):
        raise InvalidPasswordError("Passowrd must contain at least one digit.")
    else:
        print("Password is Valid!")
except InvalidPasswordError as e:
    print(e)