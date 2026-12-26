
/* ==== FUN_0047be25 @ 0047be25 ==== 
 * signature: undefined __stdcall FUN_0047be25(int * param_1, int * param_2)
 * body: 0047be25-0047bebf
 */

void FUN_0047be25(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar2 = FUN_00472fcf(param_2);
  if (sVar2 == 0) {
    local_8 = *(int *)(*param_1 + 8);
    sVar2 = FUN_00473024(param_2,local_8);
    if ((sVar2 == 0) && (local_c = 0, 0 < local_8)) {
      local_10 = 0;
      do {
        piVar1 = (int *)(*param_1 + 0x14 + local_10);
        local_20 = *piVar1;
        iStack_1c = piVar1[1];
        local_18 = piVar1[2];
        iStack_14 = piVar1[3];
        sVar2 = FUN_00473218(param_2,&local_20);
        if (sVar2 != 0) {
          return;
        }
        sVar2 = FUN_00473218(param_2,&local_18);
        if (sVar2 != 0) {
          return;
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x10;
      } while (local_c < local_8);
    }
  }
  return;
}


