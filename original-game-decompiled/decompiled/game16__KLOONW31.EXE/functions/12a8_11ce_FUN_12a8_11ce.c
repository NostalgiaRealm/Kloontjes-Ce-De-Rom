
/* ==== FUN_12a8_11ce @ 12a8:11ce ==== 
 * signature: undefined __cdecl16far FUN_12a8_11ce(void)
 * body: 12a8:11ce-12a8:12bc;12a8:12be-12a8:1310;12a8:1312-12a8:14a4;12a8:14a6-12a8:14e6;12a8:14e8-12a8:150e;12a8:1510-12a8:1536;12a8:1538-12a8:1554;12a8:1556-12a8:156c
 */

void __cdecl16far FUN_12a8_11ce(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  uint *unaff_SS;
  uint *puVar7;
  byte local_26;
  byte local_25;
  byte local_24;
  
  GETPROFILESTRING(unaff_CS,4,(byte *)DAT_1628_054e + 0xc,DAT_1628_054e._2_2_,
                   (byte *)DAT_1628_054e + 0xc,DAT_1628_054e._2_2_,0x5a3,(uint *)&UINT_1628_1628,
                   0x5a9);
  GETPROFILESTRING(0x1778,4,(byte *)DAT_1628_054e + 0x10,DAT_1628_054e._2_2_,
                   (byte *)DAT_1628_054e + 0x10,DAT_1628_054e._2_2_,0x5ae,(uint *)&UINT_1628_1628,
                   0x5b4);
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x5b9,(uint *)&UINT_1628_1628,0xadc6,
                   (uint *)&UINT_1628_1620,0x5ba);
  if (local_26 != 0) {
    ((byte *)DAT_1628_054e)[3] = local_26;
    ((byte *)DAT_1628_054e)[4] = local_25;
    if (local_25 == 0) {
      local_24 = 0;
    }
    ((byte *)DAT_1628_054e)[5] = local_24;
  }
  iVar4 = GETPROFILEINT(0x1778,0,0x5bf,(uint *)&UINT_1628_1628,0x5c5);
  if (iVar4 == 0) {
LAB_12a8_128f:
    ((byte *)DAT_1628_054e)[6] = ((byte *)DAT_1628_054e)[6] | 0x10;
  }
  else {
    if (iVar4 != 1) {
      pbVar5 = (byte *)DAT_1628_054e;
      uVar6 = (undefined2)((ulong)DAT_1628_054e >> 0x10);
      if (iVar4 == 2) {
        if (pbVar5[4] == 0) {
          pbVar5[4] = 0x20;
          ((byte *)DAT_1628_054e)[5] = 0;
        }
        else {
          pbVar5[5] = 0x20;
        }
        goto LAB_12a8_128f;
      }
      if (iVar4 != 3) goto LAB_12a8_1298;
      pbVar5[5] = pbVar5[4];
      uVar6 = (undefined2)((ulong)DAT_1628_054e >> 0x10);
      ((byte *)DAT_1628_054e)[4] = ((byte *)DAT_1628_054e)[3];
      ((byte *)DAT_1628_054e)[3] = 0x20;
    }
    ((byte *)DAT_1628_054e)[6] = ((byte *)DAT_1628_054e)[6] & 0xef;
  }
LAB_12a8_1298:
  iVar4 = GETPROFILEINT(0x1778,0,0x5ca,(uint *)&UINT_1628_1628,0x5d1);
  uVar6 = (undefined2)((ulong)DAT_1628_054e >> 0x10);
  if (iVar4 == 0) {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 & 0x7f;
  }
  else {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 | 0x80;
  }
  iVar4 = GETPROFILEINT(0x1778,0,0x5d6,(uint *)&UINT_1628_1628,0x5de);
  uVar6 = (undefined2)((ulong)DAT_1628_054e >> 0x10);
  if (iVar4 == 0) {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 & 0xbf;
  }
  else {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 | 0x40;
  }
  iVar4 = GETPROFILEINT(0x1778,0,0xadd0,(uint *)&UINT_1628_1620,0x5e3);
  uVar6 = (undefined2)((ulong)DAT_1628_054e >> 0x10);
  if ((iVar4 == 0) || (iVar4 == 4)) {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 & 0xdf;
  }
  else {
    pbVar1 = (byte *)DAT_1628_054e + 6;
    *pbVar1 = *pbVar1 | 0x20;
  }
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x5e8,(uint *)&UINT_1628_1628,0xadd9,
                   (uint *)&UINT_1628_1620,0x5e9);
  if (local_26 != 0) {
    ((byte *)DAT_1628_054e)[1] = local_26;
  }
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x5ee,(uint *)&UINT_1628_1628,0xade3,
                   (uint *)&UINT_1628_1620,0x5ef);
  if (local_26 != 0) {
    *DAT_1628_054e = local_26;
  }
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x5f4,(uint *)&UINT_1628_1628,0x5f5,
                   (uint *)&UINT_1628_1628,0x5fb);
  if (local_26 != 0) {
    ((byte *)DAT_1628_054e)[9] = local_26;
  }
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x600,(uint *)&UINT_1628_1628,0x601,
                   (uint *)&UINT_1628_1628,0x607);
  if (local_26 != 0) {
    ((byte *)DAT_1628_054e)[0x14] = local_26;
  }
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x60c,(uint *)&UINT_1628_1628,0x60d,
                   (uint *)&UINT_1628_1628,0x613);
  if (local_26 != 0) {
    ((byte *)DAT_1628_054e)[2] = local_26;
  }
  bVar2 = GETPROFILEINT(0x1778,((byte *)DAT_1628_054e)[7],0x618,(uint *)&UINT_1628_1628,0x61e);
  ((byte *)DAT_1628_054e)[7] = bVar2;
  GETPROFILESTRING(0x1778,0x20,&local_26,unaff_SS,0x623,(uint *)&UINT_1628_1628,0xadec,
                   (uint *)&UINT_1628_1620,0x624);
  if (local_26 != 0) {
    LSTRCPY(0x1778,&local_26,unaff_SS,0xf3da);
    pbVar5 = &local_26;
    puVar7 = (uint *)&UINT_1628_1628;
    while ((((local_26 != 0x4d && (puVar7 = unaff_SS, *pbVar5 != 100)) && (*pbVar5 != 0x79)) &&
           (*pbVar5 != 0))) {
      pbVar5 = pbVar5 + 1;
      local_26 = *pbVar5;
    }
    if (*pbVar5 == 0x4d) {
      *(undefined1 *)((int)*(undefined4 *)&DAT_1628_054e + 7) = 0;
    }
    else {
      if (*pbVar5 == 100) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
      *(undefined1 *)((int)*(undefined4 *)&DAT_1628_054e + 7) = uVar3;
    }
    bVar2 = *pbVar5;
    while (bVar2 != 0) {
      bVar2 = *pbVar5;
      if (bVar2 == 0x79) {
        iVar4 = 0;
        while (pbVar5 = pbVar5 + 1, *pbVar5 == 0x79) {
          iVar4 = iVar4 + 1;
        }
        if (iVar4 < 2) {
          pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
          *pbVar1 = *pbVar1 & 0x7f;
        }
        else {
          pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
          *pbVar1 = *pbVar1 | 0x80;
        }
      }
      else if (bVar2 < 0x7a) {
        if (bVar2 == 0x4d) {
          iVar4 = 0;
          while (pbVar5 = pbVar5 + 1, *pbVar5 == 0x4d) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
            *pbVar1 = *pbVar1 & 0xbf;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
            *pbVar1 = *pbVar1 | 0x40;
          }
        }
        else {
          if (bVar2 != 100) goto LAB_12a8_14e2;
          iVar4 = 0;
          while (pbVar5 = pbVar5 + 1, *pbVar5 == 100) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 == 0) {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
            *pbVar1 = *pbVar1 & 0xdf;
          }
          else {
            pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1628_054e + 8);
            *pbVar1 = *pbVar1 | 0x20;
          }
        }
      }
      else {
LAB_12a8_14e2:
        pbVar5 = pbVar5 + 1;
      }
      bVar2 = *pbVar5;
    }
  }
  return;
}


