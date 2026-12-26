
/* ==== FUN_1180_0504 @ 1180:0504 ==== 
 * signature: bool __stdcall16far FUN_1180_0504(undefined2 param_1, byte * param_2)
 * body: 1180:0504-1180:05f4;1180:05f6-1180:0647
 */

bool __stdcall16far FUN_1180_0504(undefined2 param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint unaff_SS;
  undefined2 uVar3;
  bool bVar4;
  byte *pbVar5;
  long local_222;
  int local_21e;
  byte local_10a;
  byte local_109;
  char local_108;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
    local_4 = uVar1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  if ((uVar1 == 0) || (((byte *)param_2)[1] == 0x40)) {
    return false;
  }
  FUN_1608_3b32(CONCAT22(param_1,0x104),param_2,&local_222,unaff_SS);
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_10a),(long *)CONCAT22(unaff_SS,&local_222));
  if (local_21e == 1) {
    pbVar5 = FUN_1608_38c2(0x3a,&local_109,unaff_SS);
    if ((pbVar5 != (byte *)0x0) && (local_109 != 0x3a)) {
      return true;
    }
  }
  else {
    if (local_21e == 2) {
      if (local_109 == 0x5c) {
        return true;
      }
      if (local_10a == 0xff) {
        pbVar2 = &local_109;
        uVar1 = 0xffff;
        do {
          if (uVar1 == 0) break;
          uVar1 = uVar1 - 1;
          pbVar5 = pbVar2;
          pbVar2 = pbVar2 + 1;
        } while (*pbVar5 != 0);
        uVar1 = ~uVar1 - 1;
      }
      else {
        uVar1 = (uint)local_10a;
      }
      if ((int)uVar1 < 2) {
        return false;
      }
      bVar4 = local_108 == ':';
    }
    else if (local_21e == 3) {
      bVar4 = local_109 == 0x2f;
    }
    else {
      if (local_21e != 4) {
        uVar3 = FUN_14a0_0b1c((byte *)CONCAT22(unaff_SS,&local_10a));
        return (char)uVar3 == '\0';
      }
      uVar1 = FUN_1008_051c((char *)CONCAT22(unaff_SS,&local_109),
                            (char *)CONCAT22(unaff_SS,(char *)0xcbe),7);
      if (uVar1 == 0) {
        return true;
      }
      uVar1 = FUN_1008_051c((char *)CONCAT22(unaff_SS,&local_109),
                            (char *)CONCAT22(unaff_SS,(char *)0xcc6),6);
      if (uVar1 == 0) {
        return true;
      }
      uVar1 = FUN_1008_051c((char *)CONCAT22(unaff_SS,&local_109),
                            (char *)CONCAT22(unaff_SS,(char *)0xccd),6);
      bVar4 = uVar1 == 0;
    }
    if (bVar4) {
      return true;
    }
  }
  return false;
}


