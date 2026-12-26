
/* ==== FUN_10010a70 @ 10010a70 ==== 
 * signature: undefined2 __fastcall FUN_10010a70(int param_1)
 * body: 10010a70-10010afa;10010b18-10010b4a
 */

undefined2 __fastcall FUN_10010a70(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10010b06;
  *unaff_FS_OFFSET = &local_10;
  uVar1 = *(undefined2 *)(param_1 + 0x26);
  switch(uVar1) {
  case 1:
  case 4:
  case 8:
    break;
  case 2:
    uVar1 = 4;
    break;
  default:
    puVar2 = (undefined4 *)FUN_10013a4b(0x14);
    if (puVar2 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)0x0;
    }
    else {
      local_14 = puVar2;
      FUN_1001f676(puVar2);
      local_8 = 0;
      FUN_1001baad(local_14 + 2);
      local_8 = CONCAT31(local_8._1_3_,1);
      *local_14 = &PTR_FUN_100305b8;
      FUN_1001bc00(local_14 + 2,(uint *)s_Invalid_bit_depth__10034500);
      local_8 = 0xffffffff;
      local_18 = local_14;
    }
    FUN_10013d3b(&local_18,&DAT_100344f0);
    uVar1 = 0;
    break;
  case 0x10:
  case 0x20:
    uVar1 = 0x18;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}


