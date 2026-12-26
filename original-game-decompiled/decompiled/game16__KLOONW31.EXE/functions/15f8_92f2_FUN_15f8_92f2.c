
/* ==== FUN_15f8_92f2 @ 15f8:92f2 ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_92f2(undefined2 param_1, uint * param_2, undefined * param_3, uint * param_4)
 * body: 15f8:92f2-15f8:9347
 */

undefined1 __stdcall16far
FUN_15f8_92f2(undefined2 param_1,uint *param_2,undefined *param_3,uint *param_4)

{
  char cVar1;
  
  FUN_15f8_91c2(param_2,(undefined *)param_3,(int)((ulong)param_3 >> 0x10),param_4);
  FUN_10a0_0730((int *)(uint *)param_2,(int)((ulong)param_2 >> 0x10));
  if (*(int *)0xbd42 == 0) {
    cVar1 = FUN_10a0_078e(param_2);
    if (cVar1 == '\0') {
      FUN_14f0_010a();
      return 0;
    }
  }
  return 1;
}


