
/* ==== FUN_1360_0c26 @ 1360:0c26 ==== 
 * signature: undefined __stdcall16far FUN_1360_0c26(void)
 * body: 1360:0c26-1360:0c8e;1360:0c90-1360:0ca9
 */

void __stdcall16far FUN_1360_0c26(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  byte bVar4;
  undefined4 *puStack000a;
  undefined2 uStack000c;
  undefined4 local_8;
  
  uVar1 = *(uint *)(puStack000a + 1);
  local_8._0_2_ = (uint)*_puStack000a;
  uVar2 = uVar1 * 2 + (uint)local_8 * 5;
  local_8._2_2_ = (uint)((ulong)*_puStack000a >> 0x10);
  bVar4 = CARRY2(uVar1,uVar1) +
          CARRY2((uint)local_8,(uint)local_8) * '\x02' + CARRY2((uint)local_8 * 2,(uint)local_8 * 2)
          + CARRY2((uint)local_8 * 4,(uint)local_8) + CARRY2(uVar1 * 2,(uint)local_8 * 5) +
          (CARRY2(local_8._2_2_,local_8._2_2_) * '\x02' +
          CARRY2(local_8._2_2_ * 2,local_8._2_2_ * 2)) * '\x02' +
          CARRY2(local_8._2_2_ * 4,local_8._2_2_ * 4) + CARRY2(local_8._2_2_ * 8,local_8._2_2_) +
          CARRY2(uVar2,local_8._2_2_ * 9);
  if ((bVar4 < 8) || ((bVar4 < 9 && ((uVar2 + local_8._2_2_ * 9 & 0xfff0) == 0)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffff;
  }
  local_8 = CONCAT22(uVar3,uVar3);
  *_puStack000a = local_8;
  *(undefined2 *)(puStack000a + 1) = uVar3;
  return;
}


