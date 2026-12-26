
/* ==== FUN_11a0_0000 @ 11a0:0000 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0000(int param_1, undefined4 param_2)
 * body: 11a0:0000-11a0:0084
 */

void __stdcall16far FUN_11a0_0000(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_34 [17];
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
                    /* Segment:    53
                       Offset:     00110c80
                       Length:     041b
                       Min Alloc:  041c
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar1 = FUN_1010_0024(&local_12,0);
  local_e = *puVar1;
  local_a = local_e;
  FUN_1168_0a08((int *)&local_a,unaff_SS,(int *)CONCAT22(unaff_SS,local_34),param_2,0,0x12,param_1);
  iVar2 = param_1 * 0x18 + (int)param_2;
  local_4 = param_2._2_2_;
  if ((*(char *)(iVar2 + 0xfa8) == '\x10') &&
     ((*(int *)(iVar2 + 0xfac) != (int)local_a || (*(int *)(iVar2 + 0xfae) != local_a._2_2_)))) {
    FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_34),param_2,0,0x12,param_1);
  }
  return;
}


