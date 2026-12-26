
/* ==== FUN_11e0_054e @ 11e0:054e ==== 
 * signature: int __stdcall16far FUN_11e0_054e(uint param_1, int param_2)
 * body: 11e0:054e-11e0:0596;11e0:0598-11e0:05e0
 */

int __stdcall16far FUN_11e0_054e(uint param_1,int param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  iVar3 = DAT_1628_0f82;
  if (((param_2 == 0) && ((param_1 & 0x8000) != 0)) &&
     (lVar2 = *(long *)(param_1 * 4 + -0x868), lVar2 != 0)) {
    uVar4 = (undefined2)((ulong)lVar2 >> 0x10);
    if (*(int *)((int)lVar2 + 8) != 0) {
      return *(int *)((int)lVar2 + 8);
    }
  }
  if (((param_2 == 0) && (param_1 != 0x7fff)) &&
     (((param_1 & 0x8000) == 0 &&
      ((puVar5 = (undefined4 *)FUN_1328_00aa(param_1),
       (int)((ulong)puVar5 >> 0x10) != 0 || (undefined4 *)puVar5 != (undefined4 *)0x0 &&
       (iVar1 = *(int *)((int)*puVar5 + 0x36), iVar1 != 0)))))) {
    iVar3 = iVar1;
  }
  return iVar3;
}


