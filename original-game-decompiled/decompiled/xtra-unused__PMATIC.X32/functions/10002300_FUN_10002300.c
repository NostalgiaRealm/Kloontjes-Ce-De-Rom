
/* ==== FUN_10002300 @ 10002300 ==== 
 * signature: int __stdcall FUN_10002300(int param_1)
 * body: 10002300-100023cb
 */

int FUN_10002300(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 unaff_retaddr;
  int *piVar3;
  int **ppiVar4;
  int *piStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 local_8 [4];
  int *piStack_4;
  
  puStack_1c = local_8;
  piStack_24 = *(int **)(*(int *)(param_1 + 4) + 8);
  uStack_20 = DAT_10034420;
  puStack_28 = (undefined1 *)0x10002321;
  (**(code **)(*piStack_24 + 0x14))();
  puStack_28 = &stack0xffffffe8;
  piStack_2c = (int *)&DAT_10030020;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))(piStack_4,unaff_retaddr,&DAT_100301e0);
  if (iVar1 == 0) {
    piStack_24 = (int *)0x3;
    (**(code **)(*piStack_2c + 0x18))(piStack_2c,3,&piStack_24,0,s_XtraLoadControlOptions_1003408c);
  }
  ppiVar4 = &piStack_2c;
  piVar3 = (int *)&DAT_100301c0;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))
                    (piStack_4,unaff_retaddr,&DAT_100301e0,&DAT_100301c0,ppiVar4);
  if (iVar1 == 0) {
    pcVar2 = FUN_10008e80();
    if (pcVar2 != (char *)0x0) {
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,9,pcVar2,0,s_msgTable_10034080);
    }
    FUN_10008f80((int)pcVar2);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar3 + 0x18))(piVar3,DAT_10034420,ppiVar4);
  return iVar1;
}


