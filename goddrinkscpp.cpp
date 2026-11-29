package goddrinkscpp;

// The program GodDrinksCPP implements an application that 
// creates an empty simulated world with no meaning or purpose.

#include <iostream>
using namespace std;

// Switch on the power line
// Remember to put on PROTECTION

class GodDrinksCPP() {
    
    // Set up the pieces
    // and lets begin OBJECT CREATION
    private:
    Thing me, you;

    // Fill in my data parameters
    // INITIALIZATION
    me = new Lovable("Me", 0, true, -1, false);
    you = new Lovable("You", 0, false, -1, false);
    
    // Set up our new world
    World world = new World(5);
    world.addThing(me);
    world.addThing(you);

    // And let's begin the
    // SIMULATION
    public:
    world.startSimulation();

    //If im a set of points
    if(typeid(me) == typeid(PointSet)) {
        // Then I will give you my
        // DIMENSION
        you.addAttribute(me.getDimensions().toAttribute);
        me.setDimensions();
    }

    if(typeid(me) == typeid(Circle)) {
        // Then I will give you my
        // CIRCUMFERENCE
        you.addAttribute(me.getCircumference().toAttribute);
        me.setCircumference();
    }

    // If I'm a sine wave
    if(typeid(me) == typeid(SineWave)) {
        // Then you can sit on all my
        // TANGETS
        me.addAction("sit", me.getTangent(you.getXPosition));
    }

    // If I approach infinity
    if(typeid(me) == typeid(Sequence)) {
        // Then you can be my
        // LIMITATIONS
        me.setLimit(you.toLimit());
    }

    // Switch my current
    // To AC, to DC
    me.toggleCurrent();

    // And then blind my vision
    me.canSee(false);
    // So dizzy, so dizzy
    me.addFeeling("dizzy");

    // Oh, we can travel
    world.timeTravelForTwo("AD", 617, me, you);
    // To A.D., to B.C.
    world.timeTravelForTwo("BC", 3691, me, you);

    // And we can unite
    world.unite(me, you);
    // So deeply, so deeply    




} 