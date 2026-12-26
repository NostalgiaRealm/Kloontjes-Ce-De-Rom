
/* ==== FUN_11e8_0000 @ 11e8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11e8_0000(int param_1, undefined4 param_2, int * param_3)
 * body: 11e8:0000-11e8:0136
 */

void __stdcall16far FUN_11e8_0000(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  int local_e;
  uint local_a;
  int local_6;
  
                    /* Segment:    62
                       Offset:     00117080
                       Length:     04a4
                       Min Alloc:  04a5
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if ((param_1 == *(int *)(iVar4 + 0x20)) && (uVar3 = FUN_11e8_0137(), uVar3 != 0)) {
    piVar2 = (int *)*(undefined4 *)(iVar4 + 0x2a);
    iVar1 = ((int *)piVar2)[1];
    local_e = *piVar2 + 8;
    if ((*(uint *)(iVar4 + 0x32) & 0x100) == 0) {
      local_6 = 1;
    }
    else {
      local_e = local_e + (uVar3 - 1) * 8;
      local_6 = -1;
    }
    for (local_a = 0; local_a < uVar3; local_a = local_a + 1) {
      uVar6 = (undefined2)((ulong)param_3 >> 0x10);
      piVar5 = (int *)param_3;
      *(char *)(piVar5 + 1) = (char)((uint)*(undefined2 *)(local_e + 2) >> 8);
      *(undefined1 *)((int)piVar5 + 1) = (char)((uint)*(undefined2 *)(local_e + 4) >> 8);
      *(char *)param_3 = (char)((uint)*(undefined2 *)(local_e + 6) >> 8);
      if ((((local_a != 0) && (local_a < uVar3 - 1)) && (*param_3 == -1)) &&
         ((piVar5[1] & 0xffU) == 0xff)) {
        *(undefined1 *)(piVar5 + 1) = 0xfe;
      }
      local_e = local_e + local_6 * 8;
      param_3 = (int *)CONCAT22(uVar6,piVar5 + 2);
    }
  }
  return;
}


