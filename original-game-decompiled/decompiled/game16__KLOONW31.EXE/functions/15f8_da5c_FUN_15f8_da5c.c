
/* ==== FUN_15f8_da5c @ 15f8:da5c ==== 
 * signature: ulong __stdcall16far FUN_15f8_da5c(int param_1, undefined2 param_2, int * param_3, int * param_4, undefined2 * param_5, undefined4 * param_6, undefined2 param_7, undefined2 * param_8)
 * body: 15f8:da5c-15f8:dac2;15f8:dac4-15f8:dad6
 */

ulong __stdcall16far
FUN_15f8_da5c(int param_1,undefined2 param_2,int *param_3,int *param_4,undefined2 *param_5,
             undefined4 *param_6,undefined2 param_7,undefined2 *param_8)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  ulong uVar4;
  uint local_4;
  
  uVar1 = *param_6;
  uVar2 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_4),uVar1);
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_15f8_a600(param_6,param_7);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    in_DX = 0;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_1160_1078((undefined4 *)puVar3,uVar2,param_3,param_4,param_5,param_1);
      in_DX = extraout_DX;
    }
    if (param_8 == (undefined2 *)0x0) {
      uVar4 = FUN_1040_0814(local_4,uVar1);
      return uVar4;
    }
    *param_8 = (undefined4 *)puVar3;
    ((undefined2 *)param_8)[1] = uVar2;
  }
  return CONCAT22(in_DX,uVar2);
}


