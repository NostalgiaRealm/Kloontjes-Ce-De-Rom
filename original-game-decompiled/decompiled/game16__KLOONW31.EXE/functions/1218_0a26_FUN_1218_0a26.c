
/* ==== FUN_1218_0a26 @ 1218:0a26 ==== 
 * signature: undefined __stdcall16far FUN_1218_0a26(int * param_1)
 * body: 1218:0a26-1218:0a64;1218:0a66-1218:0a80;1218:0a82-1218:0a8a;1218:0a8c-1218:0ad3
 */

void __stdcall16far FUN_1218_0a26(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  if (*(long *)(piVar3 + 6) != 0) {
    uVar1 = piVar3[0xb];
    if (uVar1 == 0x32) {
      FUN_15c0_3538(param_1);
    }
    else {
      if (uVar1 < 0x33) {
        cVar2 = (char)uVar1;
        if (cVar2 == '\f') {
          FUN_15c0_305e((undefined4 *)piVar3,uVar4);
          return;
        }
        if (cVar2 < '\r') {
          if (-1 < cVar2) {
            if (cVar2 < '\x02') {
              FUN_15c0_2c74((undefined4 *)piVar3,uVar4);
              return;
            }
            if ((cVar2 == '\t') || (cVar2 == '\v')) {
              FUN_15c0_3312(piVar3,uVar4);
              return;
            }
          }
        }
        else {
          if (cVar2 == '\x0f') {
            FUN_15c0_30ba((undefined4 *)piVar3,uVar4);
            return;
          }
          if (cVar2 == '\x10') {
            FUN_15c0_3256((undefined4 *)piVar3,uVar4);
            return;
          }
          if (cVar2 == '\x11') {
            FUN_15c0_345a((undefined4 *)piVar3,uVar4);
            return;
          }
          if (cVar2 == '1') {
            FUN_15c0_34c0((undefined4 *)piVar3,uVar4);
            return;
          }
        }
      }
      FUN_15c0_4f06(piVar3,uVar4);
    }
  }
  return;
}


