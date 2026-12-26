
/* ==== FUN_1000140b @ 1000140b ==== 
 * signature: undefined4 __stdcall FUN_1000140b(int param_1, int param_2, int * param_3)
 * body: 1000140b-10001481
 */

undefined4 FUN_1000140b(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  if (param_2 == 1) {
    piVar1 = (int *)(param_1 + 0x20);
    *piVar1 = (int)param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_currentTime_1000f0d0,param_1 + 0xc);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_isPastCuePoint_1000f0c0,param_1 + 0x10);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_mostRecentCuePoint_1000f0ac,param_1 + 0x14);
      (**(code **)(**(int **)(*piVar1 + 0xc) + 0x20))
                (*(int **)(*piVar1 + 0xc),s_mediaBusy_1000f0a0,param_1 + 0x18);
    }
  }
  return 0;
}


