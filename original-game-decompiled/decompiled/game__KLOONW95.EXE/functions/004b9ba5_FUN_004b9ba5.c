
/* ==== FUN_004b9ba5 @ 004b9ba5 ==== 
 * signature: undefined4 __stdcall FUN_004b9ba5(int * param_1, byte * param_2, char param_3)
 * body: 004b9ba5-004b9c34
 */

uint FUN_004b9ba5(int *param_1,byte *param_2,char param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  
  if (*param_1 != 0x50415448) {
    FUN_004badce(param_1,(byte *)0x0,2,0x104);
  }
  uVar2 = FUN_004b9dbe(param_1,param_2,0x104);
  if ((char)uVar2 == '\0') {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    iVar3 = FUN_0040e3a3();
    sVar4 = 0;
    if (iVar3 != 0) {
      if (*param_2 == 0xff) {
        sVar4 = _strlen((char *)(param_2 + 1));
      }
      else {
        sVar4 = (size_t)*param_2;
      }
      for (; 0 < (int)sVar4; sVar4 = sVar4 - 1) {
        if (param_2[sVar4] == 0x2e) {
          uVar1 = (short)sVar4 - 1;
          param_2[uVar1 + 1] = 0;
          if (0xfe < uVar1) {
            uVar1 = 0xff;
          }
          sVar4 = CONCAT22((short)(sVar4 >> 0x10),uVar1);
          *param_2 = (byte)uVar1;
          break;
        }
      }
    }
    if (param_3 != '\0') {
      sVar4 = FUN_004ba8cb(param_2);
    }
    uVar2 = CONCAT31((int3)(sVar4 >> 8),1);
  }
  return uVar2;
}


