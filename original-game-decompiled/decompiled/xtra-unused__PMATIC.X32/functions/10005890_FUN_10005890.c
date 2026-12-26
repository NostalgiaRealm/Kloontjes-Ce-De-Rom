
/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: undefined4 __fastcall FUN_10005890(int param_1)
 * body: 10005890-100058f6
 */

undefined4 __fastcall FUN_10005890(int param_1)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)FUN_10013a4b(0x10);
  if (this == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    puVar1 = FUN_10001c60(this,param_1,*(undefined4 *)(param_1 + 0x40));
    *(undefined4 **)(param_1 + 0x3c) = puVar1;
  }
  FUN_1001ad9f(*(void **)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0x54) = 1;
  }
  if ((*(int *)(param_1 + 0x58) == 0) ||
     (*(int *)(*(int *)(param_1 + 0x44) + 0xc) - *(int *)(param_1 + 0x58) == 1)) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
}


