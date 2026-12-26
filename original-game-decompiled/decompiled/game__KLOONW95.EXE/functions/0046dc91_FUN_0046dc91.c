
/* ==== FUN_0046dc91 @ 0046dc91 ==== 
 * signature: char __stdcall FUN_0046dc91(void)
 * body: 0046dc15-0046dd59
 */

char FUN_0046dc91(void)

{
  char cVar1;
  bool bVar2;
  
  DAT_005348f0 = FUN_0046dbdb();
  bVar2 = FUN_00470da3();
  if (bVar2) {
    DAT_005348f4 = FUN_0047227a(0xf,0x18);
    bVar2 = FUN_00470da3();
    if ((bVar2) && (DAT_005348f8 = FUN_0046dabd(), DAT_005348f8 != 0)) {
      DAT_005348fc = FUN_0046dac9();
      bVar2 = FUN_00470da3();
      if (bVar2) {
        DAT_00534900 = FUN_0046dc08();
        bVar2 = FUN_00470da3();
        if (bVar2) {
          DAT_00534904 = FUN_0047227a(0xf,0x18);
          bVar2 = FUN_00470da3();
          if (bVar2) {
            DAT_00534908 = FUN_0047227a(0xf,0x18);
            bVar2 = FUN_00470da3();
            if (bVar2) {
              DAT_0053490c = FUN_0046dad5();
              bVar2 = FUN_00470da3();
              if (bVar2) {
                DAT_0053493c = FUN_0047227a(0xf,0x18);
                bVar2 = FUN_00470da3();
                if (bVar2) {
                  DAT_00534940 = FUN_0047227a(0xf,0x18);
                  bVar2 = FUN_00470da3();
                  if (bVar2) {
                    DAT_00534944 = FUN_0047227a(0xf,0x18);
                    bVar2 = FUN_00470da3();
                    if (bVar2) {
                      DAT_00534948 = FUN_0046dbce();
                      bVar2 = FUN_00470da3();
                      cVar1 = '\0';
                      if (bVar2) {
                        DAT_0053494c = FUN_0046dae1();
                        bVar2 = FUN_00470da3();
                        cVar1 = '\x01' - !bVar2;
                      }
                    }
                    else {
                      cVar1 = '\0';
                    }
                  }
                  else {
                    cVar1 = '\0';
                  }
                }
                else {
                  cVar1 = '\0';
                }
                return cVar1;
              }
            }
          }
        }
      }
    }
  }
  return '\0';
}


