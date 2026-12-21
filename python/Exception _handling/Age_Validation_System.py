# Age Validation System

class InvalidAgeError(Exception):
    pass

age=int(input("Enter your current age"))
try:
    if age< 18:
        raise(InvalidAgeError)
    elif 18<=age<=60 :
            print('You are eligible')
    
    else:
        raise(InvalidAgeError)
    

except InvalidAgeError:
     print("Sorry! You are not eligible")
    
