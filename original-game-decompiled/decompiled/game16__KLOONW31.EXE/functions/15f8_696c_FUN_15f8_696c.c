
/* ==== FUN_15f8_696c @ 15f8:696c ==== 
 * signature: undefined __stdcall16far FUN_15f8_696c(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f8:696c-15f8:69b2;15f8:69b4-15f8:69d8
 */

void __stdcall16far FUN_15f8_696c(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  long lVar2;
  
  uVar1 = FUN_10a8_1858(param_2,param_3);
  if ((char)uVar1 != '\0') {
    lVar2 = FUN_10a8_18a0((undefined4 *)CONCAT22(param_3,param_2));
    if (lVar2 != 0) {
      *param_1 = 1;
      *(int *)((undefined4 *)param_1 + 1) = (int)lVar2;
      *(undefined2 *)((int)(undefined4 *)param_1 + 6) = (int)((ulong)lVar2 >> 0x10);
      return;
    }
  }
  FUN_14f0_013c();
  *param_1 = 2;
  ((undefined4 *)param_1)[1] = 0;
  return;
}


