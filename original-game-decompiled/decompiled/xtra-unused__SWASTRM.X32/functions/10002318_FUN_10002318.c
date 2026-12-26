
/* ==== FUN_10002318 @ 10002318 ==== 
 * signature: int __stdcall FUN_10002318(int param_1, int * param_2)
 * body: 10002318-100024e6
 */

int FUN_10002318(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_2c;
  int local_28;
  int local_24;
  code *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  iVar2 = (**(code **)(*param_2 + 0xc))(param_2,0,0);
  if ((((iVar2 == 0) && (iVar2 = (**(code **)(*param_2 + 0x20))(param_2,&local_28), iVar2 == 0)) &&
      (iVar2 = (**(code **)(*param_2 + 0x28))(param_2,&local_2c), iVar2 == 0)) &&
     (iVar2 = local_8, 0x13 < (uint)(local_2c - local_28))) {
    local_20 = *(code **)(*param_2 + 0x14);
    iVar2 = (*local_20)(param_2,&local_1c,0x14,&local_24);
    if (((iVar2 == 0) && (iVar2 = local_8, local_24 == 0x14)) &&
       (((local_1c & 0xff00 | local_1c << 0x10) << 8 | (local_1c & 0xff0000 | local_1c >> 0x10) >> 8
        ) == 0x4d414352)) {
      *(uint *)(param_1 + 0x9c) =
           (local_14 & 0xff00 | local_14 << 0x10) << 8 |
           (local_14 & 0xff0000 | local_14 >> 0x10) >> 8;
      *(uint *)(param_1 + 0xa0) =
           (local_10 & 0xff00 | local_10 << 0x10) << 8 |
           (local_10 & 0xff0000 | local_10 >> 0x10) >> 8;
      *(uint *)(param_1 + 0xa4) =
           (local_c & 0xff00 | local_c << 0x10) << 8 | (local_c & 0xff0000 | local_c >> 0x10) >> 8;
      puVar1 = (uint *)(param_1 + 0x98);
      uVar3 = (local_18 & 0xff00 | local_18 << 0x10) << 8 |
              (local_18 & 0xff0000 | local_18 >> 0x10) >> 8;
      *(uint *)(param_1 + 0x94) = local_1c;
      *puVar1 = uVar3;
      if (0xffe < uVar3) {
        uVar3 = 0xfff;
      }
      *puVar1 = uVar3;
      if ((uVar3 == 0) || (iVar2 = (*local_20)(param_2,param_1 + 0xac,uVar3,&local_24), iVar2 == 0))
      {
        *(undefined1 *)(*puVar1 + 0xac + param_1) = 0;
        iVar2 = local_8;
      }
    }
  }
  local_8 = iVar2;
  (**(code **)(*param_2 + 0x10))(param_2);
  return local_8;
}


