
/* ==== FUN_004382f2 @ 004382f2 ==== 
 * signature: undefined __stdcall FUN_004382f2(int param_1)
 * body: 004382f2-00438355
 */

void FUN_004382f2(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00434df9();
  if (*(char *)(param_1 + 0x43) != '\0') {
    local_8 = *(undefined4 *)(param_1 + 0x18);
    local_c = *(undefined4 *)(param_1 + 0x14);
    FUN_004dd04e((short *)&local_c,-1,-1);
    if (*(short *)(param_1 + 0x38) == 1) {
      FUN_004d6d2b((short *)&local_c);
    }
    else if (*(short *)(param_1 + 0x38) == 0xb) {
      FUN_004d82d2((short *)&local_c,8,8);
    }
    FUN_004ddf49();
  }
  return;
}


