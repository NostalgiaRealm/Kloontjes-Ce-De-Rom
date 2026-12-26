
/* ==== FUN_1430_0802 @ 1430:0802 ==== 
 * signature: undefined __stdcall16far FUN_1430_0802(int param_1, undefined2 param_2)
 * body: 1430:0802-1430:0849
 */

void __stdcall16far FUN_1430_0802(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x5f2b) != '\0') {
    *(undefined1 *)(param_1 + 0x5f2c) = 1;
    iVar1 = FUN_1180_06d4(0xbd0,0,(int *)CONCAT22(param_2,(int *)(param_1 + 0x1f38)),
                          (int *)CONCAT22(param_2,(int *)(param_1 + 0xfa8)),
                          (int *)*(undefined4 *)(param_1 + 0xc),0);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 0x5f2d) = 1;
    }
  }
  return;
}


