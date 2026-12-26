
/* ==== FUN_13e0_0246 @ 13e0:0246 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0246(undefined2 * param_1, int param_2)
 * body: 13e0:0246-13e0:02bc
 */

void __stdcall16far FUN_13e0_0246(undefined2 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  long lVar4;
  undefined2 *puVar5;
  int local_8 [2];
  int local_4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
  iVar2 = (int)*(undefined4 *)*DAT_1628_2592;
  puVar1 = (undefined4 *)*(int *)(param_2 * 0x18 + iVar2 + -4);
  iVar2 = *(int *)(param_2 * 0x18 + iVar2 + -2);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    local_4 = iVar2;
    FUN_1010_03d6(local_8,unaff_SS,(undefined2 *)CONCAT22(iVar2,puVar1));
    puVar5 = (undefined2 *)*puVar1;
    lVar4 = FUN_1068_03d0((undefined4 *)CONCAT22(iVar2,puVar1));
    FUN_1120_0a98(lVar4,param_1,puVar5);
    FUN_1010_0404();
    return;
  }
  *(undefined1 *)((int)(undefined2 *)param_1 + 1) = 0;
  *(undefined1 *)param_1 = 0;
  return;
}


