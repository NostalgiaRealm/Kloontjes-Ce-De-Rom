
/* ==== FUN_0046f9b3 @ 0046f9b3 ==== 
 * signature: undefined __stdcall FUN_0046f9b3(undefined * param_1)
 * body: 0046f9b3-0046fa0d
 */

void FUN_0046f9b3(undefined *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  undefined4 unaff_EBP;
  byte local_10 [8];
  ushort local_8;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00470e47(local_10,(short *)&local_6);
  if ((char)uVar1 == '\0') {
    FUN_00470db9(0x13);
  }
  else {
    puVar2 = FUN_004722e5(DAT_005346e0,local_6,'\0',&local_8);
    if (puVar2 == (ushort *)0x0) {
      FUN_0046d310(param_1,local_6,'\0');
    }
    else {
      FUN_0046d3ee(param_1,local_6,*(ushort **)(puVar2 + 2),'\0');
    }
  }
  return;
}


