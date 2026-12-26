
/* ==== FUN_005015f2 @ 005015f2 ==== 
 * signature: undefined4 __stdcall FUN_005015f2(int param_1, undefined4 * param_2)
 * body: 005015f2-00501656
 */

uint FUN_005015f2(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  *param_2 = 0;
  puVar1 = FUN_005015cc(param_1);
  uVar3 = 0;
  if (puVar1 != (uint *)0x0) {
    if (*(char *)(*puVar1 + 2) == '\0') {
      puVar1 = FUN_00503027(puVar1,1);
      puVar2 = puVar1;
    }
    else {
      puVar1 = FUN_00501f65((int *)puVar1,'\0');
      if (puVar1 == (uint *)0x0) {
        return 0xff94;
      }
      puVar2 = FUN_005020b6((int *)puVar1,'\x01');
      puVar1 = (uint *)FUN_005017fb(puVar1);
    }
    uVar3 = CONCAT22((short)((uint)puVar1 >> 0x10),0xff94);
    if (puVar2 == (uint *)0x0) {
      return uVar3;
    }
    *param_2 = puVar2;
  }
  return uVar3 & 0xffff0000;
}


