
/* ==== FUN_100021c0 @ 100021c0 ==== 
 * signature: int __stdcall FUN_100021c0(int param_1)
 * body: 100021c0-1000228b
 */

int FUN_100021c0(int param_1)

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
  uStack_20 = DAT_1002a238;
  puStack_28 = (undefined1 *)0x100021e1;
  (**(code **)(*piStack_24 + 0x14))();
  puStack_28 = &stack0xffffffe8;
  piStack_2c = (int *)&DAT_10026330;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))(piStack_4,unaff_retaddr,&DAT_100264f0);
  if (iVar1 == 0) {
    piStack_24 = (int *)0x3;
    (**(code **)(*piStack_2c + 0x18))(piStack_2c,3,&piStack_24,0,s_XtraLoadControlOptions_1002a014);
  }
  ppiVar4 = &piStack_2c;
  piVar3 = (int *)&DAT_100264d0;
  iVar1 = (**(code **)(*piStack_4 + 0x1c))
                    (piStack_4,unaff_retaddr,&DAT_100264f0,&DAT_100264d0,ppiVar4);
  if (iVar1 == 0) {
    pcVar2 = FUN_100051b0();
    if (pcVar2 != (char *)0x0) {
      iVar1 = (**(code **)(*piVar3 + 0x18))(piVar3,9,pcVar2,0,s_msgTable_1002a008);
    }
    FUN_100052b0((int)pcVar2);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar3 + 0x18))(piVar3,DAT_1002a238,ppiVar4);
  return iVar1;
}


