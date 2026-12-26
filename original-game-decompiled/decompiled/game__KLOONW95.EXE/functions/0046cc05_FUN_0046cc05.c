
/* ==== FUN_0046cc05 @ 0046cc05 ==== 
 * signature: undefined __stdcall FUN_0046cc05(void)
 * body: 0046cc05-0046ccdf
 */

void FUN_0046cc05(void)

{
  undefined4 uVar1;
  undefined2 extraout_var;
  ushort *puVar2;
  undefined4 unaff_EBP;
  short sVar3;
  int local_14;
  int local_10;
  ushort local_c;
  short local_a;
  undefined2 uStack_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00470e33((byte *)&local_14);
  if (local_14 == 8) {
    if (0x2a < local_10) {
      FUN_0046e57b((ushort)local_10,&uStack_8,&local_a,1);
      if (DAT_005348e8 != 0) {
        return;
      }
      uVar1 = FUN_004710a0();
      if ((char)uVar1 != '\0') {
        FUN_0046eb0e(FUN_0046d299);
        if (DAT_005348e8 != 0) {
          return;
        }
        FUN_00470ed0(CONCAT31((int3)(CONCAT22(extraout_var,uStack_8) >> 8),
                              (char)((uint)_local_a >> 0x10) + 'M'),(short)_local_a);
        return;
      }
      sVar3 = 0xe;
      goto LAB_0046ccd7;
    }
    if (local_10 == 0x1b) {
      uVar1 = FUN_00470e47((byte *)&local_14,(short *)&local_6);
      if ((char)uVar1 != '\0') {
        puVar2 = FUN_004722e5(DAT_005346e0,local_6,'\0',&local_c);
        if (puVar2 == (ushort *)0x0) {
          FUN_0046d310(FUN_0046d299,local_6,'\x01');
          return;
        }
        FUN_0046d3ee(FUN_0046d299,local_6,*(ushort **)(puVar2 + 2),'\x01');
        return;
      }
      sVar3 = 0x13;
      goto LAB_0046ccd7;
    }
  }
  sVar3 = 0x22;
LAB_0046ccd7:
  FUN_00470db9(sVar3);
  return;
}


