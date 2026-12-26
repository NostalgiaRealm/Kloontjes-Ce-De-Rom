
/* ==== FUN_15d0_4944 @ 15d0:4944 ==== 
 * signature: undefined __stdcall16far FUN_15d0_4944(long param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined2 param_6)
 * body: 15d0:4944-15d0:49be;15d0:49c0-15d0:4a10;15d0:4a12-15d0:4a51
 */

void __stdcall16far
FUN_15d0_4944(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (*(int *)((int)*(undefined4 *)(param_5 + 0x6e) + 0x10) != 0) {
    FUN_1348_0034();
    return;
  }
  if (*(int *)((int)*(undefined4 *)(param_5 + 0x6e) + 8) != 0) {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(param_5 + 0x6e) >> 0x10);
    iVar1 = (int)*(undefined4 *)(param_5 + 0x6e);
    BITBLT(unaff_CS,param_1,(int)param_2 - *(int *)(iVar1 + 0xe),param_2._2_2_,
           *(undefined2 *)(iVar1 + 8),param_3,param_4);
    return;
  }
  if ((DAT_1628_2570 != 0) && (param_1 == 0xcc0020)) {
    SETDIBITSTODEVICE();
    return;
  }
  STRETCHDIBITS(unaff_CS,param_1,1,0x3170,(uint *)&UINT_1628_1620,
                (int)*(undefined4 *)*(undefined4 *)(param_5 + 0x6e),
                (int)((ulong)*(undefined4 *)*(undefined4 *)(param_5 + 0x6e) >> 0x10),param_3,
                (*(int *)(param_5 + 6) - (int)param_2) - (int)param_3,param_2._2_2_,param_3,param_4)
  ;
  return;
}


