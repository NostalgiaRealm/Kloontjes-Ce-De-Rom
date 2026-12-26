
/* ==== FUN_1428_0000 @ 1428:0000 ==== 
 * signature: undefined1 __stdcall16far FUN_1428_0000(char param_1, int param_2, undefined2 param_3)
 * body: 1428:0000-1428:0044;1428:0046-1428:0069
 */

undefined1 __stdcall16far FUN_1428_0000(char param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  undefined1 local_5;
  int local_4;
  
                    /* Segment:    134
                       Offset:     0015eb00
                       Length:     048a
                       Min Alloc:  048b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_5 = 0;
  cVar1 = FUN_15d0_c648(*(char *)(param_2 + 0x4a) == '\0');
  if (cVar1 == '\0') {
    if ((*(int *)(param_2 + 0x3e) == 0x14) || (*(int *)(param_2 + 0x3e) == 0x13)) {
      if (*(int *)(param_2 + 0x1c) == 0) {
        local_4 = *(int *)(param_2 + 0x56);
      }
      else {
        local_4 = *(int *)(param_2 + 0x1c) + *(int *)(param_2 + 0x52);
      }
    }
    if ((local_4 <= *(int *)(param_2 + 0x58)) && (local_5 = 1, param_1 != '\0')) {
      *(int *)(param_2 + 0x1c) = local_4;
    }
  }
  return local_5;
}


