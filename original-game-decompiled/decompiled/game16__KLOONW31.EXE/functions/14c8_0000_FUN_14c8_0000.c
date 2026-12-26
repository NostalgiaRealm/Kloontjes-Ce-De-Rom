
/* ==== FUN_14c8_0000 @ 14c8:0000 ==== 
 * signature: int __stdcall16far FUN_14c8_0000(int param_1, int param_2, byte * param_3)
 * body: 14c8:0000-14c8:004c
 */

int __stdcall16far FUN_14c8_0000(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  int local_4;
  
                    /* Segment:    154
                       Offset:     00170500
                       Length:     04ec
                       Min Alloc:  04ed
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  iVar1 = *(int *)((int)local_a + 0x44);
  FUN_1608_af7c((int *)CONCAT22(unaff_SS,&local_4),(int *)CONCAT22(unaff_SS,&local_6),param_1);
  FUN_1098_0310(local_4);
  iVar2 = FUN_1178_0abc(param_2,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  FUN_1098_0310(iVar1);
  return iVar2;
}


