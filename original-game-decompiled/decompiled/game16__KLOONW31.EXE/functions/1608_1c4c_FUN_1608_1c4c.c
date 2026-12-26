
/* ==== FUN_1608_1c4c @ 1608:1c4c ==== 
 * signature: int __stdcall16far FUN_1608_1c4c(int param_1)
 * body: 1608:1c4c-1608:1ca4
 */

int __stdcall16far FUN_1608_1c4c(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  if (param_1 != 0) {
    iVar3 = param_1;
    pbVar2 = (byte *)GLOBALLOCK();
    pbVar1 = (byte *)pbVar2;
    if ((*pbVar2 & 0x80) == 0x80) {
      local_4 = 0;
    }
    else {
      local_4 = 0;
      do {
        local_4 = local_4 + 1;
        pbVar1 = pbVar1 + 5;
      } while ((*pbVar1 & 0x80) != 0x80);
    }
    local_4 = local_4 + 1;
    GLOBALUNLOCK(0x1778,param_1,iVar3);
  }
  return local_4;
}


