
/* ==== FUN_15d0_1b42 @ 15d0:1b42 ==== 
 * signature: int __stdcall16far FUN_15d0_1b42(undefined4 * param_1, undefined4 * param_2, int param_3, long param_4, undefined4 param_5)
 * body: 15d0:1b42-15d0:1bdd
 */

int __stdcall16far
FUN_15d0_1b42(undefined4 *param_1,undefined4 *param_2,int param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = (int)param_5;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_15d0_0248(iVar3,uVar4);
  iVar1 = FUN_15d0_05ea(4,param_4,iVar3,uVar4);
  if (iVar1 == 0) {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      uVar2 = FUN_15d0_191a(param_4,iVar3,uVar4);
      *(int *)param_2 = (int)uVar2;
      *(undefined2 *)((int)param_2 + 2) = (int)((ulong)uVar2 >> 0x10);
    }
    if (param_1 != (undefined4 *)0x0) {
      uVar2 = FUN_15d0_1972(param_4,param_5);
      *(int *)param_1 = (int)uVar2;
      *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar2 >> 0x10);
    }
  }
  else {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
    }
  }
  FUN_15d0_027e(iVar3,uVar4);
  return iVar1;
}


