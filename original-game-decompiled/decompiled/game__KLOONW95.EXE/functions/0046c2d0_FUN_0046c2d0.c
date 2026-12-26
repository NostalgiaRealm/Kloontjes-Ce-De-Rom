
/* ==== FUN_0046c2d0 @ 0046c2d0 ==== 
 * signature: undefined __stdcall FUN_0046c2d0(void)
 * body: 0046c2d0-0046c347
 */

void FUN_0046c2d0(void)

{
  short sVar1;
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if (local_c == 0) {
    FUN_00470eb7();
    return;
  }
  if (local_c == 8) {
    if (local_8 == 0x42) {
      if ((char)DAT_00534966 != '\0') {
        FUN_00471115(0x53,&DAT_0053495a);
        return;
      }
      sVar1 = 0x17;
      goto LAB_0046c33f;
    }
    if (local_8 == 0x16c) {
      if (DAT_0053496c != '\0') {
        FUN_00471115(0x53,&DAT_00534968);
        return;
      }
      sVar1 = 0x2a;
      goto LAB_0046c33f;
    }
  }
  sVar1 = 0x27;
LAB_0046c33f:
  FUN_00470db9(sVar1);
  return;
}


