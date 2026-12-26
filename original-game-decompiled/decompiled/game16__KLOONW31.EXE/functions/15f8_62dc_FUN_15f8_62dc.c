
/* ==== FUN_15f8_62dc @ 15f8:62dc ==== 
 * signature: undefined __stdcall16far FUN_15f8_62dc(long * param_1, int param_2, int param_3)
 * body: 15f8:62dc-15f8:63ce
 */

void __stdcall16far FUN_15f8_62dc(long *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined4 local_16;
  long local_12;
  long *local_e;
  long local_a;
  long local_6;
  
  *param_1 = 2;
  ((long *)param_1)[1] = 0;
  local_16 = (undefined4 *)CONCAT22(DAT_1628_1dbe,(undefined4 *)0xbdae);
  if (*(long *)0xbdae != 0) {
    local_6 = 0;
    local_a = FUN_15f0_23a8((undefined4 *)*(undefined4 *)0xbdae);
    if ((-1 < local_a) && (local_a != 0)) {
      do {
        FUN_15f0_2374((byte *)CONCAT22(unaff_SS,&local_12),(int)local_6,
                      (int)((ulong)local_6 >> 0x10),(int *)*local_16);
        uVar1 = FUN_15f8_5e56(&local_12,unaff_SS);
        if ((char)uVar1 != '\0') {
          uVar2 = FUN_13b0_05b4((undefined4 *)*(undefined4 *)((int)*local_e + 8));
          if (((int)uVar2 == param_2) && ((int)((ulong)uVar2 >> 0x10) == param_3))
          goto LAB_15f8_63ac;
        }
        FUN_1058_078a(local_12,local_e);
        local_6 = local_6 + 1;
      } while (local_6 < local_a);
    }
  }
  FUN_15f8_6400((byte *)CONCAT22(unaff_SS,&local_12));
  uVar2 = FUN_13b0_05b4((undefined4 *)*(undefined4 *)((int)*local_e + 8));
  if (((int)uVar2 != param_2) || ((int)((ulong)uVar2 >> 0x10) != param_3)) {
    FUN_1058_078a(local_12,local_e);
    return;
  }
LAB_15f8_63ac:
  *param_1 = local_12;
  ((long *)param_1)[1] = (long)local_e;
  return;
}


