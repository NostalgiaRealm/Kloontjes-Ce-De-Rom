
/* ==== FUN_15f8_9138 @ 15f8:9138 ==== 
 * signature: undefined1 __stdcall16far FUN_15f8_9138(char * param_1, long * param_2)
 * body: 15f8:9138-15f8:9158;15f8:915a-15f8:916f
 */

undefined1 __stdcall16far FUN_15f8_9138(char *param_1,long *param_2)

{
  if (*param_2 == 1) {
    FUN_1080_0e36((char *)param_1,(int)((ulong)param_1 >> 0x10),
                  (undefined2 *)(undefined2 *)((long *)param_2)[1],
                  (int)((ulong)((long *)param_2)[1] >> 0x10));
    return 1;
  }
  FUN_14f0_010a();
  return 0;
}


