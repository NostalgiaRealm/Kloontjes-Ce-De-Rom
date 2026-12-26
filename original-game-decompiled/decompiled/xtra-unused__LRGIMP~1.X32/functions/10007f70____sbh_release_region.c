
/* ==== ___sbh_release_region @ 10007f70 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 10007f70-10007fcd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_1000d144 == param_1) {
    PTR_LOOP_1000d144 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_1000c930) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_1000e4d4,0,param_1);
    return;
  }
  DAT_1000d140 = 0;
  return;
}


