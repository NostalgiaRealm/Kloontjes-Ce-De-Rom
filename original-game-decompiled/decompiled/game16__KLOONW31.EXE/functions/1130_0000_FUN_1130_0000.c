
/* ==== FUN_1130_0000 @ 1130:0000 ==== 
 * signature: int * __stdcall16far FUN_1130_0000(int param_1, undefined4 param_2)
 * body: 1130:0000-1130:0060
 */

int * __stdcall16far FUN_1130_0000(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 local_6;
  
                    /* Segment:    39
                       Offset:     00103180
                       Length:     0e06
                       Min Alloc:  0e06
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  puVar4 = (uint *)&UINT_1628_1628;
  local_6._0_2_ = (int *)0x0;
  local_6._2_2_ = 0;
  uVar3 = 0x40;
  iVar2 = LOCALALLOC(unaff_CS,param_1 + 2);
  if (iVar2 != 0) {
    local_6._0_2_ = (int *)LOCALLOCK(0x1778,iVar2,uVar3,puVar4,iVar2);
    local_6 = (int *)CONCAT22(param_2._2_2_,(int *)local_6);
    if ((int *)local_6 == (int *)0x0) {
      LOCALFREE(0x1778,iVar2);
      local_6._0_2_ = (int *)0x0;
      local_6._2_2_ = 0;
    }
    else {
      piVar1 = (int *)((int)param_2 + 8);
      *piVar1 = *piVar1 + 1;
      *local_6 = param_1;
      local_6._0_2_ = (int *)local_6 + 1;
      local_6._2_2_ = param_2._2_2_;
    }
  }
  return (int *)CONCAT22(local_6._2_2_,(int *)local_6);
}


