
/* ==== ___sbh_release_region @ 100120e0 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 100120e0-1001213d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1001a6d4 == param_1) {
    PTR_LOOP_1001a6d4 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10019ec0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1001caa4,0,param_1);
    return;
  }
  DAT_1001a6d0 = 0;
  return;
}


