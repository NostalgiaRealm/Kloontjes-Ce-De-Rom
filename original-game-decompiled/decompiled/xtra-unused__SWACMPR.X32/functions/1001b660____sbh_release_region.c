
/* ==== ___sbh_release_region @ 1001b660 ==== 
 * signature: undefined __cdecl ___sbh_release_region(undefined * * param_1)
 * body: 1001b660-1001b6bd
 * note: Library Function - Single Match  ___sbh_release_region  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___sbh_release_region
   
   Library: Visual Studio 1998 Release */

void __cdecl ___sbh_release_region(undefined **param_1)

{
  VirtualFree(param_1[0x204],0,0x8000);
  if ((undefined **)PTR_LOOP_10033e2c == param_1) {
    PTR_LOOP_10033e2c = param_1[1];
  }
  if (param_1 != &PTR_LOOP_10033618) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_100777f0,0,param_1);
    return;
  }
  DAT_10033e28 = 0;
  return;
}


