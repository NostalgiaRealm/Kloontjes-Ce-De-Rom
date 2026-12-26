
/* ==== FUN_15d0_05ea @ 15d0:05ea ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_05ea(uint param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d0:05ea-15d0:061a;15d0:061c-15d0:064f
 */

undefined2 __stdcall16far FUN_15d0_05ea(uint param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_2 == -1) {
    uVar2 = 0xcb;
  }
  else if (param_2 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8)) {
    iVar1 = FUN_15d0_00b6(param_2,param_3,param_4);
    if ((*(uint *)(iVar1 + 0xc) & param_1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xcd;
    }
  }
  else {
    uVar2 = 0xcc;
  }
  *(undefined2 *)(param_3 + 0x80) = uVar2;
  return uVar2;
}


