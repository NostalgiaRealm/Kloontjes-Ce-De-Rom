
/* ==== FUN_0044acc5 @ 0044acc5 ==== 
 * signature: undefined4 __stdcall FUN_0044acc5(byte * param_1, undefined4 * param_2)
 * body: 0044acc5-0044ad40
 */

undefined4 FUN_0044acc5(byte *param_1,undefined4 *param_2)

{
  size_t _Size;
  uint *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*param_1 == 0xff) {
    _Size = _strlen((char *)(param_1 + 1));
  }
  else {
    _Size = (size_t)*param_1;
  }
  puVar1 = (uint *)FUN_00502f4f(_Size + 1,1);
  *param_2 = puVar1;
  if (DAT_0052b3c4 == 0) {
    FUN_005038de(puVar1);
    FID_conflict__memcpy(*(void **)*param_2,param_1 + 1,_Size);
    *(undefined1 *)(*(int *)*param_2 + _Size) = 0;
    FUN_00503904((uint *)*param_2);
  }
  else {
    uVar2 = 0x80040002;
    *param_2 = 0;
  }
  return uVar2;
}


