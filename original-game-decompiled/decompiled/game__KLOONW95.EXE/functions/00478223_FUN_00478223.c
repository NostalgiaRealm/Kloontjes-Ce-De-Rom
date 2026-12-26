
/* ==== FUN_00478223 @ 00478223 ==== 
 * signature: undefined __stdcall FUN_00478223(int * param_1, int * param_2)
 * body: 00478223-004782b8
 */

void FUN_00478223(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  sVar2 = FUN_00472fcf(param_2);
  if (sVar2 == 0) {
    iVar1 = *(int *)(*param_1 + 8);
    sVar2 = FUN_00473024(param_2,iVar1);
    if ((sVar2 == 0) && (local_8 = 0, 0 < iVar1)) {
      iVar3 = 0;
      do {
        local_10 = *(int *)(*param_1 + iVar3 + 0x14);
        local_c = *(undefined4 *)(*param_1 + iVar3 + 0x18);
        sVar2 = FUN_00473218(param_2,&local_10);
        if (sVar2 != 0) {
          return;
        }
        iVar3 = iVar3 + 8;
        local_8 = local_8 + 1;
      } while (local_8 < iVar1);
    }
  }
  return;
}


