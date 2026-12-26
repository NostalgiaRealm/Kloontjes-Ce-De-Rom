
/* ==== FUN_004bf341 @ 004bf341 ==== 
 * signature: undefined4 __stdcall FUN_004bf341(short param_1)
 * body: 004bf341-004bf40d
 */

undefined4 FUN_004bf341(short param_1)

{
  byte *pbVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  if (param_1 == 0) {
    FUN_004b1fa6(DAT_005351ac,0xe,*(byte *)(*DAT_005351b0 + 5));
    FUN_004b1f88(DAT_005351ac,1);
    FUN_004b1f62(DAT_005351ac,-4,0x43,(uint *)(int)*(char *)(*DAT_005351b0 + 2));
    FUN_004b1f15(DAT_005351ac,&DAT_0053509c,local_8);
    FUN_004b1f52(DAT_005351ac,0,(short *)0x1);
    DAT_005351a8 = 1;
    DAT_0052a280 = 0;
    sVar3 = FUN_004bf40e('\x01');
    uVar2 = extraout_var_00;
  }
  else {
    sVar3 = 0x438;
    if (param_1 != -0x6c) {
      sVar3 = (-(ushort)(param_1 == 0x46) & 0xffd8) + 0x41a;
    }
    pbVar1 = (byte *)FUN_004b9e57(&DAT_00531922);
    FUN_00435ee2(pbVar1);
    FUN_004bf6fe(sVar3,'\x01');
    uVar2 = extraout_var;
  }
  return CONCAT22(uVar2,sVar3);
}


