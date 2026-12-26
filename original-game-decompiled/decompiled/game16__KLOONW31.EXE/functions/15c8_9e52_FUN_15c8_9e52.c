
/* ==== FUN_15c8_9e52 @ 15c8:9e52 ==== 
 * signature: undefined __stdcall16far FUN_15c8_9e52(char param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15c8:9e52-15c8:9eb0;15c8:9eb2-15c8:9f2c
 */

void __stdcall16far FUN_15c8_9e52(char param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  lVar1 = *(long *)((int)*param_3 + 8);
  FUN_15c8_93c8();
  local_6 = 0;
  uStack_8 = (int)((ulong)lVar1 >> 0x10);
  if ((-1 < lVar1) && ((0 < uStack_8 || (local_a = (int)lVar1, local_a != 0)))) {
    iVar5 = 0;
    do {
      uVar2 = *(undefined4 *)((int)*param_3 + iVar5 + 0x14);
      iVar4 = FUN_15c8_9e18(param_2,(int)uVar2);
      if ((char)iVar4 != '\0') {
        if (param_1 == '\0') {
          cVar3 = FUN_15c8_9442(uVar2);
          if (cVar3 == '\0') break;
        }
        else {
          FUN_15c8_99fe(uVar2);
        }
      }
      iVar5 = iVar5 + 4;
      local_6 = local_6 + 1;
    } while (local_6 < lVar1);
  }
  FUN_15c8_9432();
  local_6 = local_6 + -1;
  if (-1 < local_6) {
    iVar5 = (int)local_6 << 2;
    do {
      uVar2 = *(undefined4 *)((int)*param_3 + iVar5 + 0x14);
      iVar4 = FUN_15c8_9e18(param_2,(int)uVar2);
      if ((char)iVar4 != '\0') {
        FUN_15c8_957a(uVar2);
      }
      iVar5 = iVar5 + -4;
      local_6 = local_6 + -1;
    } while (-1 < local_6);
  }
  return;
}


