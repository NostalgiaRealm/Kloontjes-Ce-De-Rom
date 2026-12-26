
/* ==== FUN_15c8_e098 @ 15c8:e098 ==== 
 * signature: uint __stdcall16far FUN_15c8_e098(undefined4 * param_1, undefined4 param_2)
 * body: 15c8:e098-15c8:e102
 */

uint __stdcall16far FUN_15c8_e098(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  uVar1 = *(undefined4 *)(iVar4 + 0xe);
  uVar2 = FUN_15d0_2f40('\0',param_1,iVar4,uVar5);
  if (uVar2 == 0) {
    uVar3 = ((undefined4 *)param_1)[1] + 1 & 0xfffffffe;
    uVar2 = FUN_10c8_0704((int)uVar3,(int)(uVar3 >> 0x10),uVar1);
    if (uVar2 == 0) {
      uVar2 = FUN_15d0_2f40('\0',param_1,iVar4,uVar5);
      if (uVar2 == 0) {
        uVar2 = FUN_10c8_0704(0xfff8,0xffff,uVar1);
      }
    }
  }
  return uVar2;
}


