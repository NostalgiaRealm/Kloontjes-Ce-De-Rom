
/* ==== FUN_1280_02c2 @ 1280:02c2 ==== 
 * signature: undefined __stdcall16far FUN_1280_02c2(uint param_1, uint param_2)
 * body: 1280:02c2-1280:034b
 */

void __stdcall16far FUN_1280_02c2(uint param_1,uint param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  uint local_1a;
  int local_18;
  uint local_16;
  int local_14;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  int local_8;
  long local_6;
  
  iVar3 = 1;
  while( true ) {
    local_6 = FUN_1150_018e(iVar3,(undefined4 *)*(undefined4 *)0x7a90);
    uVar2 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 == 0) break;
    piVar1 = (int *)*(undefined2 *)((int)local_6 + 0x76);
    local_8 = *(int *)((int)local_6 + 0x78);
    if ((local_8 != 0 || piVar1 != (int *)0x0) &&
       (*(long *)((int)*(undefined4 *)piVar1 + 0x18) != -1)) {
      FUN_13b0_024e((long *)CONCAT22(unaff_SS,&local_1a),piVar1,local_8);
      bVar4 = CARRY2(local_16,param_2);
      local_16 = local_16 + param_2;
      local_14 = local_14 + ((int)param_2 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_e,param_2);
      local_e = local_e + param_2;
      local_c = local_c + ((int)param_2 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_1a,param_1);
      local_1a = local_1a + param_1;
      local_18 = local_18 + ((int)param_1 >> 0xf) + (uint)bVar4;
      bVar4 = CARRY2(local_12,param_1);
      local_12 = local_12 + param_1;
      local_10 = local_10 + ((int)param_1 >> 0xf) + (uint)bVar4;
      FUN_13b0_02aa((int *)CONCAT22(unaff_SS,&local_1a),(undefined4 *)CONCAT22(local_8,piVar1));
    }
    iVar3 = iVar3 + 1;
  }
  return;
}


