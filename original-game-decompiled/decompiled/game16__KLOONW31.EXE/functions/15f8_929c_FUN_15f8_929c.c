
/* ==== FUN_15f8_929c @ 15f8:929c ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_929c(undefined2 param_1, uint * param_2, undefined * param_3, uint * param_4)
 * body: 15f8:929c-15f8:92f1
 */

uint __stdcall16far FUN_15f8_929c(undefined2 param_1,uint *param_2,undefined *param_3,uint *param_4)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15f8_91c2(param_2,(undefined *)param_3,(int)((ulong)param_3 >> 0x10),param_4);
  uVar1 = FUN_10a0_0730((int *)(uint *)param_2,uVar2);
  if (*(int *)0xbd42 == 0) {
    uVar1 = FUN_15f8_9170((int *)(uint *)param_2,uVar2);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_14f0_010a();
      return uVar1 & 0xff00;
    }
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


