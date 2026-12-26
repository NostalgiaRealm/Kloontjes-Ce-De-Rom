
/* ==== FUN_15f0_2b2e @ 15f0:2b2e ==== 
 * signature: undefined __stdcall16far FUN_15f0_2b2e(int * param_1, undefined4 param_2, int * param_3)
 * body: 15f0:2b2e-15f0:2b4c;15f0:2b4e-15f0:2bb3
 */

void __stdcall16far FUN_15f0_2b2e(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a [2];
  long local_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  uVar1 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_a),8,2);
  if ((char)uVar1 != '\0') {
    local_6 = FUN_15f0_2ad2(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),local_a[0]);
    if (-1 < local_6) {
      iVar2 = (int)local_6 * 8 + *param_3;
      local_12 = *(undefined4 *)(iVar2 + 0x14);
      uStack_e = *(undefined4 *)(iVar2 + 0x18);
      FUN_1068_033c((byte *)&local_12,unaff_SS);
      FUN_1060_09cc((undefined4 *)CONCAT22(unaff_SS,&local_12));
    }
  }
  return;
}


