
/* ==== FUN_1008_1e04 @ 1008:1e04 ==== 
 * signature: uint __cdecl16near FUN_1008_1e04(byte param_1, char * param_2)
 * body: 1008:1e04-1008:1ee6
 */

uint __cdecl16near FUN_1008_1e04(byte param_1,char *param_2)

{
  byte *pbVar1;
  int iVar2;
  int in_DX;
  char *pcVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 local_8;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  if (pcVar3[1] == ':') {
    pcVar3 = pcVar3 + 2;
  }
  local_8 = (char *)CONCAT22(uVar5,pcVar3);
  if ((((*local_8 == '\\') || (*local_8 == '/')) && (pcVar3[1] == '\0')) ||
     (((param_1 & 0x10) != 0 || (*local_8 == '\0')))) {
    uVar4 = 0x4040;
  }
  else {
    uVar4 = 0x8000;
  }
  uVar4 = uVar4 | CONCAT11(1,-((param_1 & 1) == 0)) & 0xff80;
  pbVar1 = (byte *)FUN_1008_44c6(param_2,'.');
  if (in_DX != 0 || pbVar1 != (byte *)0x0) {
    iVar2 = FUN_1008_4422((byte *)CONCAT22(in_DX,pbVar1),(byte *)0x162813dc);
    if (iVar2 != 0) {
      iVar2 = FUN_1008_4422((byte *)CONCAT22(in_DX,pbVar1),(byte *)0x162813e1);
      if (iVar2 != 0) {
        iVar2 = FUN_1008_4422((byte *)CONCAT22(in_DX,pbVar1),(byte *)0x162813e6);
        if (iVar2 != 0) goto LAB_1008_1eca;
      }
    }
    uVar4 = uVar4 | 0x40;
  }
LAB_1008_1eca:
  return uVar4 | (uVar4 & 0x1c0) >> 3 | (uVar4 & 0x1c0) >> 6;
}


