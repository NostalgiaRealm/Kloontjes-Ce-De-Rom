
/* ==== FUN_0045e4f4 @ 0045e4f4 ==== 
 * signature: undefined4 __stdcall FUN_0045e4f4(int * param_1, int param_2, undefined1 * param_3)
 * body: 0045e4f4-0045e52f
 */

uint FUN_0045e4f4(int *param_1,int param_2,undefined1 *param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int local_8;
  
  if (((param_1 != (int *)0x0) && (in_EAX = 0, param_2 != 0)) &&
     (in_EAX = FUN_004263f9(param_2,&local_8), (char)in_EAX != '\0')) {
    uVar1 = FUN_0045e4ce(param_1,local_8,param_3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}


