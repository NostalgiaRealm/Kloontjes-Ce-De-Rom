
/* ==== FUN_004ba5de @ 004ba5de ==== 
 * signature: bool __stdcall FUN_004ba5de(byte * param_1, short param_2)
 * body: 004ba5de-004ba74f
 */

bool FUN_004ba5de(byte *param_1,short param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  int local_224;
  short local_220;
  byte local_10c;
  byte local_10b;
  char local_10a;
  
  if (*param_1 == 0xff) {
    sVar1 = _strlen((char *)(param_1 + 1));
  }
  else {
    sVar1 = (size_t)*param_1;
  }
  if (sVar1 == 0) {
    return false;
  }
  if (param_1[1] == 0x40) {
    return false;
  }
  FUN_004badce(&local_224,param_1,param_2,0x104);
  FUN_004b9500(&local_224,&local_10c,0x104);
  if (local_220 != 1) {
    if (local_220 == 2) {
      if (local_10b != 0x5c) {
        if (local_10c == 0xff) {
          sVar1 = _strlen((char *)&local_10b);
        }
        else {
          sVar1 = (size_t)local_10c;
        }
        if ((int)sVar1 < 2) {
          return false;
        }
        if (local_10a != ':') {
          return false;
        }
      }
    }
    else if (local_220 == 3) {
      if (local_10b != 0x2f) {
        return false;
      }
    }
    else {
      if (local_220 != 4) {
        uVar2 = FUN_004ba750(&local_10c);
        return (char)uVar2 == '\0';
      }
      iVar4 = _strncmp((char *)&local_10b,s_http____0052a200,7);
      if (((iVar4 != 0) && (iVar4 = _strncmp((char *)&local_10b,s_file___0052a1f0,6), iVar4 != 0))
         && (iVar4 = _strncmp((char *)&local_10b,s_ftp____0052a1f8,6), iVar4 != 0)) {
        return false;
      }
    }
    return true;
  }
  pbVar3 = FUN_004ba7a6(&local_10b,0x3a);
  if (pbVar3 != (byte *)0x0) {
    return (bool)('\x01' - (local_10b == 0x3a));
  }
  return false;
}


