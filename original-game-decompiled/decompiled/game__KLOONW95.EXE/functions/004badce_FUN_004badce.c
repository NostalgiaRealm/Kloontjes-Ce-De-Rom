
/* ==== FUN_004badce @ 004badce ==== 
 * signature: undefined __stdcall FUN_004badce(int * param_1, byte * param_2, short param_3, undefined2 param_4)
 * body: 004badce-004bae1d
 */

void FUN_004badce(int *param_1,byte *param_2,short param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  FUN_004b91d7(param_1,param_2,param_3,param_4);
  uVar1 = FUN_004b91c0(param_1);
  if ((((char)uVar1 == '\0') || ((short)param_1[2] != 0)) && ((short)param_1[1] != 4)) {
    uVar1 = FUN_004bac63(param_1,(byte *)((int)param_1 + 0x12));
    if ((char)uVar1 != '\0') {
      FUN_004b91d7(param_1,(byte *)((int)param_1 + 0x12),param_3,param_4);
    }
  }
  return;
}


