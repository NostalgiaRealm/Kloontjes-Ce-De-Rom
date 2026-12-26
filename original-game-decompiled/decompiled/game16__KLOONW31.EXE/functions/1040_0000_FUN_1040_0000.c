
/* ==== FUN_1040_0000 @ 1040:0000 ==== 
 * signature: undefined __stdcall16far FUN_1040_0000(int * param_1)
 * body: 1040:0000-1040:0024;1040:0026-1040:004e;1040:0050-1040:0068;1040:006a-1040:007c;1040:007e-1040:0091
 */

void __stdcall16far FUN_1040_0000(int *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  bool bVar5;
  
                    /* Segment:    9
                       Offset:     000e9800
                       Length:     0b51
                       Min Alloc:  0b52
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  uVar1 = piVar3[0xb];
  if (uVar1 == 0xc) {
    if (*(long *)(piVar3 + 6) != 0) {
      FUN_15c0_0b06((undefined4 *)param_1);
      return;
    }
    FUN_1010_0bd8(0,0,0,0,(undefined2 *)*(undefined2 **)(piVar3 + 4),
                  (int)((ulong)*(undefined2 **)(piVar3 + 4) >> 0x10));
  }
  else if (uVar1 < 0xd) {
    cVar2 = (char)uVar1;
    if (cVar2 == '\0') {
      if (*(long *)(piVar3 + 8) == 0) {
        bVar5 = true;
      }
      else {
        bVar5 = *(char *)((int)*(undefined4 *)(piVar3 + 8) + 0x5f30) == '\0';
      }
    }
    else {
      if (cVar2 != '\x01') {
        if ((cVar2 != '\t') && (cVar2 != '\v')) {
          return;
        }
        if (*(long *)(piVar3 + 6) == 0) {
          return;
        }
        FUN_15c0_0c4a((undefined4 *)param_1);
        return;
      }
      bVar5 = false;
    }
    FUN_15c0_0f00(bVar5,param_1);
    return;
  }
  return;
}


