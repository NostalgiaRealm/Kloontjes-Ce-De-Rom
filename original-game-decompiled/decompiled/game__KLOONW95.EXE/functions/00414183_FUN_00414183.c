
/* ==== FUN_00414183 @ 00414183 ==== 
 * signature: uint __stdcall FUN_00414183(uint * param_1)
 * body: 00414183-004141fa
 */

uint FUN_00414183(uint *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_var;
  short sVar5;
  uint *local_8;
  
  sVar5 = 0;
  uVar2 = FUN_004becee(0);
  local_8 = (uint *)FUN_0050350c(0);
  FUN_004becee(uVar2);
  do {
    iVar3 = (int)sVar5;
    sVar5 = sVar5 + 1;
    iVar1 = *(int *)((int)&DAT_005230d8 + iVar3 * 6);
    if (iVar1 == 0) {
      uVar4 = 0;
      break;
    }
    uVar4 = FUN_00436102((int *)&local_8,iVar1);
    if (0 < (int)uVar4) {
      uVar4 = FUN_0041409f(param_1,(&DAT_005230dc)[iVar3 * 3],local_8);
      return uVar4;
    }
  } while (uVar4 == 0xffffff9a);
  FUN_00434ed7(&local_8);
  return CONCAT22(extraout_var,(short)uVar4);
}


