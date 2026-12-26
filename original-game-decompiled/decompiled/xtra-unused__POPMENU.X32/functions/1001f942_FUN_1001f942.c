
/* ==== FUN_1001f942 @ 1001f942 ==== 
 * signature: int __cdecl FUN_1001f942(uint * param_1)
 * body: 1001f942-1001fab5
 */

int __cdecl FUN_1001f942(uint *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte local_20;
  uint local_10;
  byte local_c;
  byte local_8;
  
  local_10 = *param_1;
  bVar1 = FUN_10025fa0((undefined1 *)&local_10);
  bVar2 = FUN_10025fb5((int)&local_10);
  uVar4 = FUN_10025fcb(&local_10);
  bVar3 = (byte)uVar4;
  if ((((uVar4 & 0xff) == (uint)bVar1) && ((uVar4 & 0xff) == (uint)bVar2)) && (bVar2 == bVar1)) {
    local_c = FUN_1001fcd1(bVar1);
    local_20 = FUN_1001fcd1(bVar2);
    local_8 = FUN_1001fcd1(bVar3);
  }
  else {
    local_c = bVar1;
    local_8 = bVar3;
    if (((uint)bVar1 <= (uVar4 & 0xff)) && (bVar1 <= bVar2)) {
      local_c = FUN_1001fcd1(bVar1);
    }
    local_20 = bVar2;
    if (((uint)bVar2 <= (uVar4 & 0xff)) && (bVar2 <= bVar1)) {
      local_20 = FUN_1001fcd1(bVar2);
    }
    if (((uVar4 & 0xff) <= (uint)bVar2) && ((uVar4 & 0xff) <= (uint)bVar1)) {
      local_8 = FUN_1001fcd1(bVar3);
    }
  }
  return (uint)local_8 * 0x10000 + (uint)local_c + (uint)local_20 * 0x100;
}


