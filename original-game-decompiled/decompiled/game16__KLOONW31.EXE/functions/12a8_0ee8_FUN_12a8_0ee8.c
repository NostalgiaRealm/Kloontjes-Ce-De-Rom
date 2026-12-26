
/* ==== FUN_12a8_0ee8 @ 12a8:0ee8 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0ee8(void)
 * body: 12a8:0ee8-12a8:1020;12a8:1022-12a8:103a;12a8:103c-12a8:1054;12a8:1056-12a8:106e;12a8:1070-12a8:1088;12a8:108a-12a8:10a5
 */

void __cdecl16far FUN_12a8_0ee8(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  GETPROFILESTRING(unaff_CS,4,local_6,unaff_SS,local_6,unaff_SS,0xadbc,(uint *)&UINT_1628_1620,0x55e
                  );
  iVar1 = LSTRCMPI(0x1778,0x563,(uint *)&UINT_1628_1628,local_6);
  if (iVar1 == 0) {
    DAT_1628_054c = '\0';
  }
  else {
    iVar1 = LSTRCMPI(0x1778,0x567,(uint *)&UINT_1628_1628,local_6);
    if (iVar1 == 0) {
      DAT_1628_054c = '\x01';
    }
    else {
      iVar1 = LSTRCMPI(0x1778,0x56b,(uint *)&UINT_1628_1628,local_6);
      if (iVar1 == 0) {
        DAT_1628_054c = '\x02';
      }
      else {
        iVar1 = LSTRCMPI(0x1778,0x56f,(uint *)&UINT_1628_1628,local_6);
        if (iVar1 == 0) {
          DAT_1628_054c = '\x03';
        }
        else {
          iVar1 = LSTRCMPI(0x1778,0x573,(uint *)&UINT_1628_1628,local_6);
          if (iVar1 == 0) {
            DAT_1628_054c = '\x04';
          }
          else {
            iVar1 = LSTRCMPI(0x1778,0x577,(uint *)&UINT_1628_1628,local_6);
            if (iVar1 == 0) {
              DAT_1628_054c = '\x05';
            }
            else {
              iVar1 = LSTRCMPI(0x1778,0x57b,(uint *)&UINT_1628_1628,local_6);
              if (iVar1 == 0) {
                DAT_1628_054c = '\x06';
              }
              else {
                iVar1 = LSTRCMPI(0x1778,0x57f,(uint *)&UINT_1628_1628,local_6);
                if (iVar1 == 0) {
                  DAT_1628_054c = '\a';
                }
                else {
                  iVar1 = LSTRCMPI(0x1778,0x583,(uint *)&UINT_1628_1628,local_6);
                  if (iVar1 == 0) {
                    DAT_1628_054c = '\b';
                  }
                  else {
                    iVar1 = LSTRCMPI(0x1778,0x587,(uint *)&UINT_1628_1628,local_6);
                    if (iVar1 == 0) {
                      DAT_1628_054c = '\t';
                    }
                    else {
                      iVar1 = LSTRCMPI(0x1778,0x58b,(uint *)&UINT_1628_1628,local_6);
                      if (iVar1 == 0) {
                        DAT_1628_054c = 10;
                        return;
                      }
                      iVar1 = LSTRCMPI(0x1778,0x58f,(uint *)&UINT_1628_1628,local_6);
                      if (iVar1 == 0) {
                        DAT_1628_054c = 0xb;
                        return;
                      }
                      iVar1 = LSTRCMPI(0x1778,0x593,(uint *)&UINT_1628_1628,local_6);
                      if (iVar1 == 0) {
                        DAT_1628_054c = 0xc;
                        return;
                      }
                      iVar1 = LSTRCMPI(0x1778,0x597,(uint *)&UINT_1628_1628,local_6);
                      if (iVar1 == 0) {
                        DAT_1628_054c = 0xd;
                        return;
                      }
                      iVar1 = LSTRCMPI(0x1778,0x59b,(uint *)&UINT_1628_1628,local_6);
                      if (iVar1 == 0) {
                        DAT_1628_054c = 0xe;
                        return;
                      }
                      iVar1 = LSTRCMPI(0x1778,0x59f,(uint *)&UINT_1628_1628,local_6);
                      DAT_1628_054c = (-(iVar1 == 0) & 0xcU) + 3;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


