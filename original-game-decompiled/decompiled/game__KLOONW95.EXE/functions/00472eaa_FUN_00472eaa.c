
/* ==== FUN_00472eaa @ 00472eaa ==== 
 * signature: undefined __stdcall FUN_00472eaa(int param_1, int param_2)
 * body: 00472eaa-00472fce
 */

void FUN_00472eaa(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar1 = FUN_004264a9(param_1,param_2);
  if (((((sVar1 == 0) && (sVar1 = FUN_004265f4(param_1,8), sVar1 == 0)) &&
       (sVar1 = FUN_0042651b(param_1,&local_8,4), sVar1 == 0)) &&
      ((sVar1 = FUN_004265f4(param_1,0x1c), sVar1 == 0 &&
       (sVar1 = FUN_0042651b(param_1,&local_14,4), sVar1 == 0)))) &&
     (sVar1 = FUN_0042651b(param_1,&local_10,4), sVar1 == 0)) {
    local_8 = FUN_005030cf(local_8);
    local_14 = FUN_005030cf(local_14);
    local_10 = FUN_005030cf(local_10);
    if ((local_14 != -1) && (sVar1 = FUN_00424ec5(param_1,local_14), sVar1 != 0)) {
      return;
    }
    if ((local_10 != -1) && (sVar1 = FUN_00424ec5(param_1,local_10), sVar1 != 0)) {
      return;
    }
    iVar2 = 0;
    if (0 < local_8) {
      sVar3 = 0x56;
      do {
        sVar1 = FUN_004265f4(param_1,sVar3);
        if (sVar1 != 0) {
          return;
        }
        sVar1 = FUN_0042651b(param_1,&local_c,4);
        if (sVar1 != 0) {
          return;
        }
        local_c = FUN_005030cf(local_c);
        if ((local_c != -1) && (sVar1 = FUN_00424ec5(param_1,local_c), sVar1 != 0)) {
          return;
        }
        sVar3 = sVar3 + 0xc;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_8);
    }
    FUN_004268d9(param_1);
  }
  return;
}


