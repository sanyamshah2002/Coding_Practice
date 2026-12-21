#ATM pin validation
class InvalidPinError(Exception):
    pass

Pin=input("Enter Your ATM PIN Here ")

try:
    if len(Pin)!=4:
        raise InvalidPinError('Pin must be of 4 numbers')
    elif not Pin.isdigit():
        raise InvalidPinError("Pin must contain only digits.")
    else:
        print("valid Pin")

except InvalidPinError as e:
    print(e) 