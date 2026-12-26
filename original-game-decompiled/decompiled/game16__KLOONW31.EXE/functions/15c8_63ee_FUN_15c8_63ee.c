
/* ==== FUN_15c8_63ee @ 15c8:63ee ==== 
 * signature: undefined __stdcall16far FUN_15c8_63ee(int * param_1, undefined2 param_2)
 * body: 15c8:63ee-15c8:6466
 */

void __stdcall16far FUN_15c8_63ee(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x34));
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x38));
    FUN_1058_0774((long *)*(undefined4 *)(iVar1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_1048_05e6(*(undefined4 *)(param_1 + 2));
    *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) & 0xf7;
  }
  return;
}


