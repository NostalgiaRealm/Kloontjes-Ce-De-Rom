
/* ==== __amsg_exit @ 10019730 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 10019730-10019767
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10033430 == 1) || ((DAT_10033430 == 0 && (DAT_10033434 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_1003342c)(0xff);
  return;
}


