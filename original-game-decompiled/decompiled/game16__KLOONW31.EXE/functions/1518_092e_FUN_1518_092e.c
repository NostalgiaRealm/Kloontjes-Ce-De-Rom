
/* ==== FUN_1518_092e @ 1518:092e ==== 
 * signature: ulong __stdcall16far FUN_1518_092e(undefined4 * param_1)
 * body: 1518:092e-1518:094c;1518:094e-1518:0992;1518:0994-1518:09a8;1518:09aa-1518:09ae;1518:09b0-1518:09ba
 */

ulong __stdcall16far FUN_1518_092e(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  uint local_6;
  
  lVar4 = FUN_15f8_a14c(param_1);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if ((lVar4 == 0) || (bVar1 = FUN_1050_1830(0xb,*(ulong *)(iVar2 + 0x20)), !bVar1)) {
    return 0;
  }
  uVar5 = FUN_13a8_0000(2,'\r',(uint)*(undefined4 *)(iVar2 + 0x20),
                        (uint)((ulong)*(undefined4 *)(iVar2 + 0x20) >> 0x10));
  if ((int)((ulong)uVar5 >> 0x10) != 0) {
LAB_1518_097f:
    local_6 = (uint)*(byte *)(iVar2 + 0x23);
    if (local_6 == 0) {
      local_6 = 10;
    }
    return (ulong)local_6;
  }
  if ((int)uVar5 == 0) {
    uVar3 = 0xffff;
  }
  else {
    if ((int)uVar5 != 1) goto LAB_1518_097f;
    uVar3 = 0xfffe;
  }
  return CONCAT22(0xffff,uVar3);
}


