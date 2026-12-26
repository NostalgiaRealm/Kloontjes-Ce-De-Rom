
/* ==== FUN_1520_0000 @ 1520:0000 ==== 
 * signature: int __stdcall16far FUN_1520_0000(byte * param_1)
 * body: 1520:0000-1520:0056
 */

int __stdcall16far FUN_1520_0000(byte *param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 unaff_SS;
  byte local_10a [262];
  int local_4;
  
                    /* Segment:    165
                       Offset:     00175200
                       Length:     0cae
                       Min Alloc:  0caf
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8);
  iVar3 = 1;
  local_4 = iVar1;
  if (0 < iVar1) {
    do {
      FUN_13e0_0246((undefined2 *)CONCAT22(unaff_SS,local_10a),iVar3);
      bVar2 = FUN_1188_017c((byte *)param_1,(int)((ulong)param_1 >> 0x10),local_10a,unaff_SS);
      if (CONCAT11(extraout_AH,bVar2) == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar1);
  }
  return -1;
}


