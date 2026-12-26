
/* ==== FUN_00481d92 @ 00481d92 ==== 
 * signature: ushort __stdcall FUN_00481d92(ushort param_1, char param_2)
 * body: 00481d92-00481e0b
 */

ushort FUN_00481d92(ushort param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort local_2;
  
  if (-1 < (short)param_1) {
    puVar2 = FUN_004722e5(DAT_005349a6,param_1,param_2,&local_2);
    if (puVar2 == (ushort *)0x0) {
      param_1 = 0xffff;
    }
    else if (*(int *)puVar2 == 4) {
      param_1 = puVar2[2];
    }
    else {
      uVar1 = *(ushort *)(*DAT_005349aa + 8);
      puVar2[0] = 4;
      puVar2[1] = 0;
      *(int *)(puVar2 + 2) = (int)(short)uVar1;
      FUN_004fba73(DAT_005349aa,(int)(short)uVar1);
      FUN_00481d5c((int *)DAT_005349aa,uVar1,param_1);
      param_1 = uVar1;
    }
  }
  return param_1;
}


