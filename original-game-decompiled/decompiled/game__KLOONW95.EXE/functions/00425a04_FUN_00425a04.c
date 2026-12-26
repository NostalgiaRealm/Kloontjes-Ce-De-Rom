
/* ==== FUN_00425a04 @ 00425a04 ==== 
 * signature: short __stdcall FUN_00425a04(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, int * param_5)
 * body: 00425a04-00425aca
 */

short FUN_00425a04(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                  int *param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  short local_6;
  
  iVar3 = 0;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  cVar1 = FUN_004df41b(param_1);
  if ((cVar1 != '\0') || (local_6 = FUN_004df5cb(param_1), local_6 == 0)) {
    uVar2 = FUN_004df368(param_1,param_2);
    local_6 = (short)uVar2;
    if (local_6 == 0) {
      uVar2 = FUN_004df312(param_1,&local_14,0xc);
      local_6 = (short)uVar2;
      if (local_6 == 0) {
        if (local_14 != 0x52494658) {
          iVar3 = FUN_005030cf(local_14);
          if (iVar3 != 0x52494658) {
            return 0xc9;
          }
          iVar3 = 1;
        }
        if (param_3 != (undefined4 *)0x0) {
          if (iVar3 != 0) {
            local_10 = FUN_005030cf(local_10);
          }
          *param_3 = local_10;
        }
        if (param_4 != (undefined4 *)0x0) {
          if (iVar3 != 0) {
            local_c = FUN_005030cf(local_c);
          }
          *param_4 = local_c;
        }
        if (param_5 != (int *)0x0) {
          *param_5 = iVar3;
        }
      }
    }
  }
  return local_6;
}


