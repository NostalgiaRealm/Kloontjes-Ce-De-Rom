
/* ==== FUN_1170_01d4 @ 1170:01d4 ==== 
 * signature: long __stdcall16far FUN_1170_01d4(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1170:01d4-1170:020e;1170:0210-1170:024c;1170:024e-1170:0283
 */

long __stdcall16far FUN_1170_01d4(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  int local_a;
  
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  iVar1 = *(int *)(iVar5 + 0x12);
  lVar2 = *(long *)(iVar5 + 8);
  uVar3 = FUN_1158_0098(lVar2,param_2,param_3);
  if ((char)uVar3 == '\0') {
    return -1;
  }
  local_a = (int)lVar2;
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  puVar4 = (undefined4 *)(iVar1 * local_a + *(int *)(iVar5 + 0x10) + iVar5);
  if (-1 < iVar1) {
    if (iVar1 == 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_1;
      return lVar2;
    }
    if (iVar1 == 2) {
      *(undefined2 *)puVar4 = *(undefined2 *)param_1;
      return lVar2;
    }
    if (iVar1 == 4) {
      *puVar4 = *param_1;
      return lVar2;
    }
  }
  FUN_1120_0a98((long)iVar1,(undefined2 *)CONCAT22(uVar6,puVar4),(undefined2 *)param_1);
  return lVar2;
}


