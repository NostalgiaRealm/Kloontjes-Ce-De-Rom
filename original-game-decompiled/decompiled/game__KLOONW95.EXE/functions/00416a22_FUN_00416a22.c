
/* ==== FUN_00416a22 @ 00416a22 ==== 
 * signature: undefined __stdcall FUN_00416a22(short param_1, byte * param_2)
 * body: 00416a22-00416aeb
 */

void FUN_00416a22(short param_1,byte *param_2)

{
  size_t sVar1;
  uint *puVar2;
  
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if ((int)sVar1 < 1) {
    puVar2 = (uint *)0x0;
  }
  else {
    if (*param_2 == 0xff) {
      sVar1 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar1 = (size_t)*param_2;
    }
    puVar2 = (uint *)FUN_00502f4f(sVar1 + 2,1);
    if (puVar2 != (uint *)0x0) {
      FUN_005038de(puVar2);
      if (*param_2 == 0xff) {
        sVar1 = _strlen((char *)(param_2 + 1));
      }
      else {
        sVar1 = (size_t)*param_2;
      }
      FID_conflict__memcpy((void *)*puVar2,param_2,sVar1 + 2);
      FUN_00503904(puVar2);
    }
  }
  FUN_00502f6f((undefined4 *)(*(int *)*DAT_0052d490 + param_1 * 0x18 + -4));
  *(uint **)(*(int *)*DAT_0052d490 + -4 + param_1 * 0x18) = puVar2;
  FUN_0045c797((int)DAT_0052d490);
  return;
}


