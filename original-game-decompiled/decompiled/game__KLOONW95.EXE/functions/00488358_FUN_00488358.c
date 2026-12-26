
/* ==== FUN_00488358 @ 00488358 ==== 
 * signature: undefined __stdcall FUN_00488358(void)
 * body: 00488358-00488431
 */

void FUN_00488358(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_20;
  int local_1c;
  short local_18 [2];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
  local_20 = *piVar1;
  local_1c = piVar1[1];
  if (local_20 == 1) {
    local_18[0] = 0;
    uVar2 = FUN_00490086(&local_20,FUN_00492f6a,local_18,0x5d);
    if ((char)uVar2 != '\0') {
      FUN_00494b06((undefined4 *)local_18);
    }
  }
  else {
    uVar2 = FUN_00483075(1,4,&local_8);
    if ((char)uVar2 != '\0') {
      if (local_8 == 0) {
        local_8 = 0;
        iVar3 = 0;
        iVar4 = 0;
        iVar5 = 0;
      }
      else {
        local_c = 1;
        uVar2 = FUN_00483052(2,4,&local_c);
        if ((char)uVar2 == '\0') {
          return;
        }
        local_10 = 1;
        uVar2 = FUN_00483052(3,4,&local_10);
        if ((char)uVar2 == '\0') {
          return;
        }
        local_14 = 1;
        uVar2 = FUN_00483052(4,4,&local_14);
        iVar3 = local_c;
        iVar4 = local_10;
        iVar5 = local_14;
        if ((char)uVar2 == '\0') {
          return;
        }
      }
      FUN_00494abc(local_8,(ushort)iVar3,(char)iVar4,iVar5);
      FUN_00482f0c((int *)0x0);
    }
  }
  return;
}


