
/* ==== FUN_004ca74b @ 004ca74b ==== 
 * signature: undefined4 __stdcall FUN_004ca74b(HBITMAP param_1, void * param_2, LPBITMAPINFO param_3, void * param_4, uint * param_5, ushort param_6, ushort param_7, ushort param_8, ushort param_9, undefined2 param_10, byte param_11)
 * body: 004ca74b-004ca8ef
 */

undefined4
FUN_004ca74b(HBITMAP param_1,void *param_2,LPBITMAPINFO param_3,void *param_4,uint *param_5,
            ushort param_6,ushort param_7,ushort param_8,ushort param_9,undefined2 param_10,
            byte param_11)

{
  bool bVar1;
  ushort *puVar2;
  void *pvVar3;
  ushort uVar4;
  ushort *puVar5;
  int iVar6;
  void *pvVar7;
  code *local_10;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  
  DAT_00535488 = param_10;
  DAT_00535380 = param_6;
  FUN_004c9976(1,param_6,&local_8);
  puVar5 = (ushort *)*param_5;
  if (((uint)puVar5 & 0xffff0000) != 0) {
    uVar4 = (ushort)param_5[1] & 0x3fff;
    if (local_8 <= uVar4) {
      if (local_8 < uVar4) {
        local_8 = uVar4;
      }
      goto LAB_004ca7bc;
    }
  }
  if (((uint)puVar5 & 0xffff0000) != 0) {
    if ((param_11 & 8) != 0) {
      return 0;
    }
    FUN_004a7e1b((uint)puVar5);
  }
  puVar5 = (ushort *)0x0;
  *(ushort *)(param_5 + 1) = local_8;
  *param_5 = 0;
LAB_004ca7bc:
  if (puVar5 == (ushort *)0x0) {
    puVar5 = FUN_004a7cfb((uint)param_7 * (uint)local_8);
    *param_5 = (uint)puVar5;
    if (puVar5 == (ushort *)0x0) {
      return 0;
    }
  }
  if ((DAT_00535494[1] == 0xffffff) || (*DAT_00535494 == 0)) {
    local_10 = FUN_004ca6ca;
  }
  else {
    local_10 = FUN_004ca6a7;
  }
  if (param_1 == (HBITMAP)0x0) {
    local_a = param_9 * param_8;
    param_2 = (void *)((int)param_2 + (uint)param_8 * (uint)param_7);
  }
  for (; param_7 != 0; param_7 = param_7 - param_9) {
    if (param_7 < param_9) {
      local_a = param_8 * param_7;
      param_9 = param_7;
    }
    if (param_1 == (HBITMAP)0x0) {
      local_6 = param_9;
      param_2 = (void *)((int)param_2 - (uint)local_a);
      FID_conflict__memcpy(param_4,param_2,(uint)local_a);
    }
    else {
      iVar6 = GetDIBits(DAT_0052adb8,param_1,(uint)param_7 - (uint)param_9,(uint)param_9,param_4,
                        param_3,0);
      local_6 = (ushort)iVar6;
    }
    pvVar7 = (void *)((int)param_4 + (local_6 - 1) * (uint)param_8);
    puVar2 = DAT_00535384;
    pvVar3 = DAT_00535490;
    while (DAT_00535384 = puVar5, DAT_00535490 = pvVar7, bVar1 = local_6 != 0, local_6 = local_6 - 1
          , bVar1) {
      puVar5 = (ushort *)((int)DAT_00535384 + (uint)local_8);
      pvVar7 = (void *)((int)DAT_00535490 - (uint)param_8);
      (*local_10)();
      puVar2 = DAT_00535384;
      pvVar3 = DAT_00535490;
    }
    local_6 = 0xffff;
    puVar5 = DAT_00535384;
    DAT_00535384 = puVar2;
    DAT_00535490 = pvVar3;
  }
  return 1;
}


