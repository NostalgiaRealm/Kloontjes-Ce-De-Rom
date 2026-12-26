
/* ==== FUN_10a0_03e6 @ 10a0:03e6 ==== 
 * signature: undefined __stdcall16far FUN_10a0_03e6(int param_1, int * param_2)
 * body: 10a0:03e6-10a0:049e;10a0:04a0-10a0:04d1
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_10a0_03e6(int param_1,int *param_2)

{
  undefined4 uVar1;
  ulong *puVar2;
  int extraout_DX;
  int iVar3;
  int extraout_DX_00;
  undefined2 unaff_SS;
  bool bVar4;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  if (param_1 == 0) {
    DAT_1628_1086 = DAT_1628_1086 + -1;
    if (DAT_1628_1086 == 0) {
      if (DAT_1628_1082 != (ulong *)0x0) {
        FUN_1138_05d6(DAT_1628_1082);
        FUN_1060_081e(DAT_1628_1082);
      }
      FUN_1608_6fbe((int)DAT_1628_2844,(uint *)((ulong)DAT_1628_2844 >> 0x10));
    }
  }
  else {
    iVar3 = DAT_1628_1086 + 1;
    bVar4 = DAT_1628_1086 == 0;
    DAT_1628_1086 = iVar3;
    if (bVar4) {
      FUN_1010_04d6(&DAT_1628_2844);
      uVar1 = *(undefined4 *)((int)*(undefined4 *)param_2 + 0x52);
      FUN_1608_6fbe((int)uVar1,(uint *)((ulong)uVar1 >> 0x10));
      iVar3 = extraout_DX;
      puVar2 = (ulong *)FUN_1060_0590();
      DAT_1628_1082 = (ulong *)CONCAT22(iVar3,puVar2);
      if (iVar3 != 0 || puVar2 != (ulong *)0x0) {
        FUN_1138_0628((ulong *)CONCAT22(iVar3,puVar2));
        iVar3 = extraout_DX_00;
        puVar2 = (ulong *)FUN_1060_0590();
        local_6 = (ulong *)CONCAT22(iVar3,puVar2);
        if (iVar3 != 0 || puVar2 != (ulong *)0x0) {
          local_e = *(undefined4 *)(*param_2 + 8);
          uStack_a = *(undefined4 *)(*param_2 + 0xc);
          FUN_1138_0600(&local_e,unaff_SS,local_6);
          FUN_1010_094a(local_6,local_6,DAT_1628_1082);
          FUN_1138_05d6(local_6);
          FUN_1060_081e(local_6);
          return;
        }
      }
    }
  }
  return;
}


