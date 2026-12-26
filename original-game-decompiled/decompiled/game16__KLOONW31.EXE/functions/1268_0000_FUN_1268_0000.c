
/* ==== FUN_1268_0000 @ 1268:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1268_0000(undefined2 * param_1, int * param_2, int param_3, int param_4)
 * body: 1268:0000-1268:0074
 */

undefined4 __stdcall16far FUN_1268_0000(undefined2 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_6;
  
                    /* Segment:    78
                       Offset:     00124980
                       Length:     1692
                       Min Alloc:  1693
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  *param_1 = 0;
  local_6 = 0;
  if ((DAT_1628_2bf6 != param_4) && (DAT_1628_2bf4 != param_4)) {
    if ((DAT_1628_2bf6 != param_3) && (DAT_1628_2bf4 != param_3)) {
      if (param_3 == 0) goto LAB_1268_0063;
      iVar1 = GETPARENT();
      param_4 = param_3;
      if ((DAT_1628_2bf6 != iVar1) && (DAT_1628_2bf4 != iVar1)) goto LAB_1268_0063;
    }
    iVar1 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,&local_6),param_4);
    if (iVar1 == 0) goto LAB_1268_0063;
  }
  *param_1 = 1;
LAB_1268_0063:
  *param_2 = param_4;
  return local_6;
}


