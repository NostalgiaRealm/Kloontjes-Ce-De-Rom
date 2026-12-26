
/* ==== FUN_10f0_0000 @ 10f0:0000 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0000(byte * param_1, int param_2)
 * body: 10f0:0000-10f0:0051
 */

void __stdcall16far FUN_10f0_0000(byte *param_1,int param_2)

{
  undefined2 unaff_SS;
  ulong local_8;
  char local_3;
  
                    /* Segment:    31
                       Offset:     000fbc80
                       Length:     0fc5
                       Min Alloc:  0fc6
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (param_2 == 0) {
    local_3 = '\0';
  }
  else if (param_2 == 1) {
    local_3 = '\x02';
  }
  else if (param_2 == 2) {
    local_3 = '\x01';
  }
  FUN_10e0_0120((long *)CONCAT22(unaff_SS,&local_8));
  FUN_1230_04f4((char *)param_1,local_3,local_8);
  ((byte *)param_1)[*param_1 + 1] = 0;
  return;
}


