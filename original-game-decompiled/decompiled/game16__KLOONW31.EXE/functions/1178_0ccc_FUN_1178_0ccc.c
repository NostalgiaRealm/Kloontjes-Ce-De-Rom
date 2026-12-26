
/* ==== FUN_1178_0ccc @ 1178:0ccc ==== 
 * signature: long * __stdcall16far FUN_1178_0ccc(undefined2 param_1, long param_2, long param_3, undefined2 * param_4)
 * body: 1178:0ccc-1178:0d57
 */

long * __stdcall16far
FUN_1178_0ccc(undefined2 param_1,long param_2,long param_3,undefined2 *param_4)

{
  long *plVar1;
  long *plVar2;
  int unaff_SS;
  long *plVar3;
  ulong uVar4;
  byte *pbVar5;
  undefined2 uVar6;
  byte bVar7;
  int local_10 [2];
  uint local_c;
  undefined2 local_a;
  undefined2 local_8;
  long lStack_6;
  
  local_c = 0;
  lStack_6 = FUN_1078_06d2(param_2,param_3,param_4);
  plVar1 = (long *)((ulong)local_c << 0x10);
  if (lStack_6 != -1) {
    plVar3 = FUN_15d0_082c(lStack_6,(long)param_4);
    local_c = (uint)((ulong)plVar3 >> 0x10);
    plVar2 = (long *)plVar3;
    plVar1 = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      uVar4 = FUN_1068_03d0(plVar3);
      plVar1 = (long *)CONCAT22(local_c,plVar2);
      local_a = (undefined2)uVar4;
      _local_8 = CONCAT22((undefined2)lStack_6,(int)(uVar4 >> 0x10));
      if (uVar4 != 0) {
        bVar7 = 1;
        uVar6 = (undefined2)lStack_6;
        pbVar5 = (byte *)FUN_1010_03d6(local_10,unaff_SS,(undefined2 *)CONCAT22(local_c,plVar2));
        FUN_15c0_8210(pbVar5,uVar4,uVar6,(uint)param_3,(uint)((ulong)param_3 >> 0x10),bVar7);
        FUN_1010_0404();
        plVar1 = (long *)CONCAT22(local_c,plVar2);
      }
    }
  }
  return plVar1;
}


