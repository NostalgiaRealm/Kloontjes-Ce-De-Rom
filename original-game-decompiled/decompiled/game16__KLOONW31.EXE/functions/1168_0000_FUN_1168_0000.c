
/* ==== FUN_1168_0000 @ 1168:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1168_0000(uint param_1, long param_2)
 * body: 1168:0000-1168:00b4;1168:00b6-1168:00c2
 */

/* WARNING: Removing unreachable block (ram,0x116800a6) */

undefined2 __stdcall16far FUN_1168_0000(uint param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined3 extraout_var;
  ulong uVar5;
  undefined3 extraout_var_00;
  int in_DX;
  int iVar6;
  undefined1 local_6;
  
                    /* Segment:    46
                       Offset:     0010a600
                       Length:     0f45
                       Min Alloc:  0f46
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_6 = 1;
  *(undefined2 *)0x4656 = 0;
  if ((param_1 & 0x20) == 0) {
    cVar2 = FUN_1060_07fa(param_1,(uint)param_2,(int)((ulong)param_2 >> 0x10));
    uVar5 = CONCAT31(extraout_var,cVar2);
    if (cVar2 != '\0') goto LAB_1168_00bb;
  }
  iVar6 = (int)param_1 >> 0xf;
  if ((DAT_1628_0d00 != '\0') && (DAT_1628_2592 != 0)) {
    in_DX = iVar6;
    cVar2 = FUN_1400_06a4(param_1,iVar6,param_2);
    uVar5 = CONCAT31(extraout_var_00,cVar2);
    if (cVar2 != '\0') goto LAB_1168_00bb;
  }
  if ((((DAT_1628_0d00 != '\0') && (plVar1 = (long *)*(long *)0x7a90, plVar1 != (long *)0x0)) &&
      (*plVar1 != 0)) && (0 < *(long *)((int)*plVar1 + 8))) {
    uVar3 = FUN_1400_06ea((long)(int)param_1,param_2);
    uVar5 = (ulong)uVar3;
    in_DX = iVar6;
    if ((char)uVar3 != '\0') goto LAB_1168_00bb;
  }
  if (DAT_1628_0d01 == '\0') {
    uVar4 = FUN_1318_0062(param_2);
    uVar5 = (ulong)(param_2 <= CONCAT22(in_DX,uVar4));
  }
  else {
    uVar5 = 0;
  }
  local_6 = (undefined1)uVar5;
LAB_1168_00bb:
  return (int)CONCAT31((int3)(uVar5 >> 8),local_6);
}


