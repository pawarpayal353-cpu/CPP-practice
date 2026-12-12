/**
 * CONSTRUCTORS IN DERIVED CLASS
 * if there are one or more arguments in the parent class constructors , child class need to pass arguments to the parent class constructor
 * if both parent and child class have constructors ... then parent class consturctor is executed first
 * 
 * CONSTRUCTORS IN MULTIPLE INHERITANCE
 * in multiple inheritance = base classes are constructed in order in which they appear in class declaration
 * in multilevel inheritance = constructors are executed in order of inheritance
 * 
 * SYNTAX:
 *  child-cons(arg1,arg2,arg3....):parent1 cons(arg1,arg2),parent2 cons(arg3,arg4){
 *      //code
 *     }parent1 cons(arg1,arg2)
 * 
 * SPECIAL CASE OF VIRTUAL PARENT CLASS
 * the constructors of vbc are invoked before any non-virtual parent class
 * if there are multiple vbc... they are invoked in the order declared
 * any nin-virtual base class are then constructed before the derived class constructor is executed
 */