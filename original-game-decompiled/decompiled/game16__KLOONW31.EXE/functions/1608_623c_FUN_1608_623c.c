
/* ==== FUN_1608_623c @ 1608:623c ==== 
 * signature: undefined4 __stdcall16far FUN_1608_623c(int param_1, int param_2, undefined4 param_3)
 * body: 1608:623c-1608:6274;1608:6276-1608:62af
 */

undefined4 __stdcall16far FUN_1608_623c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_3 + 0x18);
  if (((int)((ulong)puVar1 >> 0x10) != 0 || (undefined4 *)puVar1 != (undefined4 *)0x0) &&
     (param_2 == 0)) {
    if (param_1 == 0) {
      puVar2 = (undefined2 *)*puVar1;
      uVar3 = *puVar2;
      uVar4 = ((undefined2 *)puVar2)[1];
      goto LAB_1608_62a9;
    }
    if (param_1 == 1) {
      uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar5 = (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 0xc);
      uVar4 = *(undefined2 *)(iVar5 + 0xe);
      goto LAB_1608_62a9;
    }
    if (param_1 == 2) {
      uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar5 = (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 0x10);
      uVar4 = *(undefined2 *)(iVar5 + 0x12);
      goto LAB_1608_62a9;
    }
    if (param_1 == 3) {
      uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar5 = (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 0x14);
      uVar4 = *(undefined2 *)(iVar5 + 0x16);
      goto LAB_1608_62a9;
    }
    if (param_1 == 4) {
      uVar4 = (undefined2)((ulong)*puVar1 >> 0x10);
      iVar5 = (int)*puVar1;
      uVar3 = *(undefined2 *)(iVar5 + 0x18);
      uVar4 = *(undefined2 *)(iVar5 + 0x1a);
      goto LAB_1608_62a9;
    }
  }
  uVar3 = 0;
  uVar4 = 0;
LAB_1608_62a9:
  return CONCAT22(uVar4,uVar3);
}


