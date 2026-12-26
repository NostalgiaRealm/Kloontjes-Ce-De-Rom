
/* ==== FUN_0046f149 @ 0046f149 ==== 
 * signature: undefined __stdcall FUN_0046f149(void)
 * body: 0046f149-0046f268
 */

void FUN_0046f149(void)

{
  undefined4 uVar1;
  int iVar2;
  size_t _Size;
  uint *puVar3;
  short sVar4;
  int local_10;
  uint *local_c;
  short local_8;
  short local_6;
  
  uVar1 = FUN_00470e47((byte *)&local_10,&local_8);
  if ((char)uVar1 == '\0') {
    sVar4 = 3;
  }
  else {
    if (local_8 == 0x37) {
      sVar4 = 2;
    }
    else if (local_8 == 0x38) {
      sVar4 = 1;
    }
    else if (local_8 == 0x4e) {
      sVar4 = 3;
    }
    else if (local_8 == 0x69) {
      sVar4 = 5;
    }
    else {
      if (local_8 != 0x1ac) {
        sVar4 = 0x21;
        goto LAB_0046f25d;
      }
      sVar4 = 4;
    }
    uVar1 = FUN_00470e47((byte *)&local_10,&local_6);
    if (((char)uVar1 != '\0') && (local_6 == 0x19)) {
      iVar2 = FUN_00470797(DAT_005348ea);
      _Size = iVar2 - DAT_005348ea[2];
      puVar3 = (uint *)FUN_00502f4f(_Size + 1,1);
      if (puVar3 == (uint *)0x0) {
        return;
      }
      FID_conflict__memcpy
                ((void *)*puVar3,(void *)(*(int *)DAT_005348ea[1] + DAT_005348ea[2]),_Size);
      *(undefined1 *)(*puVar3 + _Size) = 0;
      FUN_0046e930(1,puVar3);
      if (DAT_005348e8 == 0) {
        FUN_00470f72(sVar4);
        FUN_00470ed0(0x5d,0);
      }
      FUN_00502f5f(puVar3);
      while (FUN_00470e33((byte *)&local_10), local_10 != 0) {
        FUN_004825f0(local_10,local_c);
      }
      return;
    }
    sVar4 = 0xf;
  }
LAB_0046f25d:
  FUN_00470db9(sVar4);
  return;
}


