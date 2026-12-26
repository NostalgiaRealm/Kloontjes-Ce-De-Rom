
/* ==== ___sbh_release_region @ 100073e0 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 100073e0-1000743d
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1000f294 == param_1) {
    PTR_LOOP_1000f294 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000ea80) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_10011664,0,param_1);
    return;
  }
  DAT_1000f290 = 0;
  return;
}


