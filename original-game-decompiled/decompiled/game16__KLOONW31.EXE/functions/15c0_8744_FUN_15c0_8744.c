
/* ==== FUN_15c0_8744 @ 15c0:8744 ==== 
 * signature: undefined __stdcall16far FUN_15c0_8744(long param_1, undefined2 * param_2)
 * body: 15c0:8744-15c0:8781
 */

void __stdcall16far FUN_15c0_8744(long param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar2 = (uint)((ulong)param_2 >> 0x10);
    puVar3 = (undefined2 *)param_2;
    uVar1 = *param_2;
    *param_2 = CONCAT11((char)puVar3[1],(char)((uint)puVar3[1] >> 8));
    puVar3[1] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
    uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)((undefined2 *)0xfffb < puVar3);
    param_2 = (undefined2 *)CONCAT22(uVar2 * 8 | uVar2 >> 0xd,puVar3 + 2);
  }
  return;
}


