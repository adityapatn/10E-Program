//Contains common definitions and header files used throughout the PROS project.

#ifndef _PROS_MAIN_H_
#define _PROS_MAIN_H_

//If defined, some commonly used enums will have preprocessor macros which give a shorter, more convenient naming pattern. For instance, E_CONTROLLER_MASTER has a shorter name: CONTROLLER_MASTER.
#define PROS_USE_SIMPLE_NAMES

//If defined, C++ literals will be available for use. All literals are in the pros::literals namespace
//#define PROS_USE_LITERALS

#include "api.h" //PROS headers
#include "lemlib/api.hpp" //LemLib headers

/**
 * Prototypes for the competition control tasks are redefined here to ensure
 * that they can be called from user code (i.e. calling autonomous from a
 * button press in opcontrol() for testing purposes).
 */
#ifdef __cplusplus
extern "C" {
#endif
void autonomous(void);
void initialize(void);
void disabled(void);
void competition_initialize(void);
void opcontrol(void);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
//You can add C++-only headers here
#endif

#endif // _PROS_MAIN_H_

extern pros::Controller controller;