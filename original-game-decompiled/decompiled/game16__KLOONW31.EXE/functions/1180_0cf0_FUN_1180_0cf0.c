
/* ==== FUN_1180_0cf0 @ 1180:0cf0 ==== 
 * signature: int __stdcall16far FUN_1180_0cf0(long * param_1, uint param_2)
 * body: 1180:0cf0-1180:0d28
 */

int __stdcall16far FUN_1180_0cf0(long *param_1,uint param_2)

{
  if (*param_1 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,param_1,param_2);
  }
  return (int)param_1 + *(int *)((int)param_1 + 0xe) + 0x12;
}


