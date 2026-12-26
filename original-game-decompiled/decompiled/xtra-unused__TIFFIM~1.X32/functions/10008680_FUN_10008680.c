
/* ==== FUN_10008680 @ 10008680 ==== 
 * signature: undefined4 __cdecl FUN_10008680(undefined4 * param_1, uint param_2)
 * body: 10008680-100087d7
 */

undefined4 __cdecl FUN_10008680(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1[0x32] + param_2 * 4);
  if ((int)uVar1 < 1) {
    FUN_100062b0(*param_1,s__lu__Invalid_tile_byte_count__ti_1002f574);
    return 0;
  }
  uVar3 = param_1[3];
  if (((uVar3 & 0x800) == 0) ||
     (((uVar3 & *(ushort *)((int)param_1 + 0x4a)) == 0 && ((uVar3 & 0x100) == 0)))) {
    if ((int)param_1[0x65] < (int)uVar1) {
      param_1[0x4f] = 0xffffffff;
      if ((uVar3 & 0x200) == 0) {
        FUN_100062b0("TIFFFillTile",s__s__Data_buffer_too_small_to_hol_1002f548);
        return 0;
      }
      iVar2 = FUN_100087e0((int)param_1,0,uVar1 + 0x3ff & 0xfffffc00);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar3 = FUN_10008570((int)param_1,param_2,(undefined4 *)param_1[100],uVar1,"TIFFFillTile");
    if (uVar3 != uVar1) {
      return 0;
    }
    if (((param_1[3] & (uint)*(ushort *)((int)param_1 + 0x4a)) == 0) && ((param_1[3] & 0x100) == 0))
    {
      FUN_1000bd30((byte *)param_1[100],uVar1);
    }
  }
  else {
    if (((uVar3 & 0x200) != 0) && ((HGLOBAL)param_1[100] != (HGLOBAL)0x0)) {
      FUN_100097b0((HGLOBAL)param_1[100]);
    }
    param_1[3] = param_1[3] & 0xfffffdff;
    if ((uint)param_1[0x69] < *(int *)(param_1[0x31] + param_2 * 4) + uVar1) {
      param_1[0x4f] = 0xffffffff;
      return 0;
    }
    param_1[0x65] = uVar1;
    param_1[100] = *(int *)(param_1[0x31] + param_2 * 4) + param_1[0x68];
  }
  uVar4 = FUN_10008910((int)param_1,param_2);
  return uVar4;
}


