
/* ==== FUN_15e8_7446 @ 15e8:7446 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7446(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 15e8:7446-15e8:750e
 */

void __stdcall16far FUN_15e8_7446(undefined4 *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long local_10;
  undefined2 local_c;
  undefined2 local_a;
  ulong local_8;
  undefined1 local_3;
  
  local_3 = 0;
  local_8 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
  local_10 = (long)param_3;
  uVar2 = FUN_11d0_01d4((undefined4 *)(undefined4 *)*(undefined4 *)0xbc40,
                        (int)((ulong)*(undefined4 *)0xbc40 >> 0x10));
  local_a = (undefined2)((ulong)uVar2 >> 0x10);
  local_c = (undefined2)uVar2;
  FUN_11d0_0232(4,0,(undefined2 *)CONCAT22(unaff_SS,&local_8),(int *)(int *)*(undefined4 *)0xbc40,
                (int)((ulong)*(undefined4 *)0xbc40 >> 0x10));
  cVar1 = FUN_15e8_97b0();
  if (cVar1 != '\0') {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_2,param_1));
    FUN_11d0_0232((uint)local_8,(int)(local_8 >> 0x10),(undefined2 *)*param_1,
                  (int *)(int *)*(undefined4 *)0xbc40,(int)((ulong)*(undefined4 *)0xbc40 >> 0x10));
    FUN_1010_0404();
    cVar1 = FUN_15e8_97b0();
    if (cVar1 != '\0') {
      if ((local_8 & 1) != 0) {
        FUN_11d0_0232(1,0,(undefined2 *)CONCAT22(unaff_SS,&local_3),
                      (int *)(int *)*(undefined4 *)0xbc40,
                      (int)((ulong)*(undefined4 *)0xbc40 >> 0x10));
        cVar1 = FUN_15e8_97b0();
        if (cVar1 == '\0') {
          return;
        }
      }
      FUN_15e8_73d4((long *)CONCAT22(unaff_SS,&local_10));
    }
  }
  return;
}


