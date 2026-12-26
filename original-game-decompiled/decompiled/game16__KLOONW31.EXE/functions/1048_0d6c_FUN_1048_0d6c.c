
/* ==== FUN_1048_0d6c @ 1048:0d6c ==== 
 * signature: undefined __stdcall16far FUN_1048_0d6c(int * param_1)
 * body: 1048:0d6c-1048:0d9a;1048:0d9c-1048:0dee;1048:0df0-1048:0e0c;1048:0e0e-1048:0e19
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1048_0d6c(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  byte *pbVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  uint *local_6;
  char local_3;
  
  local_c = _DAT_1620_782e;
  pcVar3 = local_c;
  if (_DAT_1620_782e == (code *)0x0) {
    uVar1 = *(uint *)((int)*(undefined4 *)&DAT_1628_2592 + 0x7f2);
    if (uVar1 == 0xff) {
      pbVar4 = (byte *)0x196a;
    }
    else {
      pbVar4 = (byte *)((char *)s__CMgrTerminate_1628_196e + 4);
    }
    local_6 = (uint *)&UINT_1628_1620;
    if ((uVar1 == 0) || (*(int *)&DAT_1628_26de <= (int)uVar1)) {
      local_3 = '\0';
    }
    else {
      local_3 = '\x01';
    }
    if (local_3 != '\0') {
      FUN_1018_033a(uVar1);
    }
    FUN_1048_0d30((byte *)CONCAT22(local_6,pbVar4),param_1);
    if (local_3 != '\0') {
      FUN_1018_033a(0);
      return;
    }
  }
  else {
    if (_DAT_1620_782a != 0) {
      FUN_1560_0010();
      return;
    }
    local_c._0_2_ = (code *)_DAT_1620_782e;
    pcVar2 = (code *)local_c;
    local_c = pcVar3;
    (*pcVar2)();
  }
  return;
}


