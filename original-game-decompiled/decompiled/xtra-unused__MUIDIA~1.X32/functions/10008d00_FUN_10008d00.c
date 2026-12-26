
/* ==== FUN_10008d00 @ 10008d00 ==== 
 * signature: undefined1 __stdcall FUN_10008d00(undefined4 param_1, undefined4 param_2)
 * body: 10008d00-10008dc0
 */

undefined1 FUN_10008d00(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *unaff_FS_OFFSET;
  bool bVar5;
  undefined1 local_54 [28];
  undefined1 local_38 [28];
  undefined1 local_1c;
  byte *local_18;
  byte *local_14;
  undefined4 local_10;
  code *pcStack_c;
  int local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10008dc9;
  *unaff_FS_OFFSET = &local_10;
  local_18 = (byte *)0x0;
  local_14 = (byte *)0x0;
  FUN_100158c0(local_38,param_1,0);
  local_8 = 0;
  FUN_100158c0(local_54,param_2,0);
  local_8._0_1_ = 1;
  FUN_10015e10(local_38,&local_18);
  FUN_10015e10(local_54,&local_14);
  pbVar2 = local_18;
  pbVar4 = local_14;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_10008d8e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_10008d93;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_10008d8e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_10008d93:
  local_8 = (uint)local_8._1_3_ << 8;
  local_1c = iVar3 == 0;
  FUN_10008dc1();
  local_8 = 0xffffffff;
  FUN_10008dd3();
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}


