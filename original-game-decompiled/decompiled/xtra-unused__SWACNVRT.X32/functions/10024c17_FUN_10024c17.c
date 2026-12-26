
/* ==== FUN_10024c17 @ 10024c17 ==== 
 * signature: int __cdecl FUN_10024c17(uint param_1, int param_2)
 * body: 10024c17-10024cd5
 */

int __cdecl FUN_10024c17(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < 0xffffd001) {
    uVar4 = param_1 + 3 & 0xfffffffc;
    do {
      while( true ) {
        piVar1 = FUN_100264ce(uVar4);
        if (piVar1 != (int *)0x0) {
          if ((((*(uint *)(*piVar1 + 4) & 0xfffffffc) - (piVar1[1] & 0xfffffffcU)) - uVar4 != 4) &&
             (piVar3 = FUN_10024d05(piVar1,uVar4), piVar3 != (int *)0x0)) {
            piVar3[1] = piVar3[1] & 0xfffffffdU | 1;
          }
          piVar1[1] = piVar1[1] & 0xfffffffc;
          PTR_DAT_1008d174 = (undefined *)*piVar1;
          return (piVar1[1] & 0xfffffffcU) + 4;
        }
        iVar2 = FUN_100265fa(uVar4);
        if (iVar2 == -1) break;
        piVar1 = FUN_100264ce(uVar4);
        if (piVar1 == (int *)0x0) {
          FUN_100264c1();
        }
      }
    } while (((param_2 != 0) && (DAT_1008ca04 != (code *)0x0)) &&
            (iVar2 = (*DAT_1008ca04)(uVar4), iVar2 != 0));
  }
  return 0;
}


