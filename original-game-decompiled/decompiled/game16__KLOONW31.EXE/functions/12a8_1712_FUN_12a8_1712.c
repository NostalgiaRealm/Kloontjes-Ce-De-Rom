
/* ==== FUN_12a8_1712 @ 12a8:1712 ==== 
 * signature: undefined __stdcall16far FUN_12a8_1712(byte * param_1, undefined4 param_2)
 * body: 12a8:1712-12a8:17da;12a8:17dc-12a8:17e8;12a8:17ea-12a8:17f6;12a8:17f8-12a8:1804;12a8:1806-12a8:184a;12a8:184c-12a8:1876;12a8:1878-12a8:1882;12a8:1884-12a8:189e;12a8:18a0-12a8:18ba;12a8:18bc-12a8:1918;12a8:191a-12a8:192a;12a8:192c-12a8:194a;12a8:194c-12a8:1996;12a8:1998-12a8:19b2
 */

void __stdcall16far FUN_12a8_1712(byte *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  int local_c;
  byte *local_a;
  undefined2 local_8;
  byte local_4;
  byte local_3;
  
  pbVar7 = (byte *)param_1;
  if (param_1 == (byte *)0x0) {
    GETPROFILESTRING(unaff_CS,0x20,0xf3ea,(uint *)&UINT_1628_1620,0xae01,(uint *)&UINT_1628_1620,
                     0xae14,(uint *)&UINT_1628_1620,0x62f);
    pbVar7 = (byte *)0xf3ea;
    param_1 = (byte *)s_kMoaCfFormat_PICT_1620_0000;
  }
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar6 = (int)param_2;
  *(undefined1 *)(iVar6 + 0x130) = 1;
  local_4 = 0;
  local_c = 0;
  bVar4 = *pbVar7;
  do {
    if ((bVar4 == 0) || (4 < local_c)) {
      if (local_4 == 0x4b) {
        local_4 = 0;
      }
      else if (local_4 == 99) {
        local_4 = 0xff;
      }
      *(byte *)(iVar6 + 0x131) = local_4;
      return;
    }
    param_1._2_2_ = (undefined2)((ulong)param_1 >> 0x10);
    uVar1 = param_1._2_2_;
    bVar4 = *pbVar7;
    cVar3 = (char)local_c;
    if (bVar4 == 0x79) {
LAB_12a8_194c:
      param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
      bVar4 = *pbVar7;
      while (bVar4 == 0x79) {
        pbVar7 = (byte *)param_1 + 1;
        param_1._2_2_ = (undefined2)((ulong)param_1 >> 0x10);
        param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
        bVar4 = *pbVar7;
      }
      bVar4 = ('\x03' - cVar3) * '\x02';
      cVar3 = '\x03';
LAB_12a8_1974:
      local_4 = local_4 | cVar3 << (bVar4 & 0x1f);
      local_c = local_c + 1;
    }
    else {
      if (bVar4 < 0x7a) {
        if (bVar4 == 0x59) goto LAB_12a8_194c;
        if ((char)bVar4 < 'Z') {
          cVar2 = bVar4 + 0xbc;
        }
        else {
          cVar2 = bVar4 + 0x9c;
        }
        if (cVar2 == '\0') {
          iVar5 = 0;
          param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
          while ((*(byte *)param_1 == 0x44 || (*(byte *)param_1 == 100))) {
            iVar5 = iVar5 + 1;
            param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
          }
          if (iVar5 < 3) {
            *(bool *)(iVar6 + 0x132) = iVar5 == 2;
            bVar4 = ('\x03' - cVar3) * '\x02';
            cVar3 = '\0';
          }
          else {
            *(byte *)(iVar6 + 0x130) = *(byte *)(iVar6 + 0x130) & 0xfe;
            bVar4 = ('\x03' - cVar3) * '\x02';
            cVar3 = '\x01';
          }
        }
        else {
          if (cVar2 != '\t') {
            if (cVar2 != '\x13') goto LAB_12a8_1799;
            param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
            while ((*(byte *)param_1 == 0x57 || (*(byte *)param_1 == 0x77))) {
              param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
            }
            goto LAB_12a8_197a;
          }
          param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
          while ((*(byte *)param_1 == 0x4d || (*(byte *)param_1 == 0x6d))) {
            param_1 = (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1);
          }
          bVar4 = ('\x03' - cVar3) * '\x02';
          cVar3 = '\x02';
        }
        goto LAB_12a8_1974;
      }
LAB_12a8_1799:
      if ((*pbVar7 == 0x27) || (*pbVar7 == 0x22)) {
        local_3 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      else {
        local_3 = 0;
      }
      if (local_c == 0) {
        local_a = (byte *)(iVar6 + 0x134);
        local_8 = uVar8;
      }
      else if (local_c == 1) {
        local_a = (byte *)(iVar6 + 0x138);
        local_8 = uVar8;
      }
      else if (local_c == 2) {
        local_a = (byte *)(iVar6 + 0x13c);
        local_8 = uVar8;
      }
      else if (local_c == 3) {
        local_a = (byte *)(iVar6 + 0x140);
        local_8 = uVar8;
      }
      else if (local_c == 4) {
        local_a = (byte *)(iVar6 + 0x144);
        local_8 = uVar8;
      }
      iVar5 = 0;
      do {
        if (*pbVar7 == 0) break;
        bVar4 = *pbVar7;
        if (bVar4 == 0x79) {
LAB_12a8_1878:
          if (local_3 == 0) {
            iVar5 = 5;
          }
          else {
LAB_12a8_1850:
            *local_a = *pbVar7;
            pbVar7 = pbVar7 + 1;
            local_a = local_a + 1;
          }
        }
        else {
          if (bVar4 < 0x7a) {
            if (bVar4 != 0x59) {
              if ((char)bVar4 < 'Z') {
                cVar3 = bVar4 + 0xbc;
              }
              else {
                cVar3 = bVar4 + 0x9c;
              }
              if ((cVar3 != '\0') && (cVar3 != '\t')) goto LAB_12a8_183e;
            }
            goto LAB_12a8_1878;
          }
LAB_12a8_183e:
          if (*pbVar7 != local_3) goto LAB_12a8_1850;
          iVar5 = 5;
          pbVar7 = pbVar7 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 4);
      param_1 = (byte *)CONCAT22(param_1._2_2_,pbVar7);
      while (iVar5 < 4) {
        *local_a = 0;
        iVar5 = iVar5 + 1;
        local_a = local_a + 1;
      }
      if ((local_c == 4) && (*pbVar7 != 0)) {
        local_c = 5;
      }
    }
LAB_12a8_197a:
    pbVar7 = (byte *)param_1;
    bVar4 = *param_1;
  } while( true );
}


