
/* ==== FUN_15c0_3654 @ 15c0:3654 ==== 
 * signature: undefined __stdcall16far FUN_15c0_3654(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:3654-15c0:36be;15c0:36c0-15c0:36f2
 */

void __stdcall16far FUN_15c0_3654(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_1a;
  long local_16;
  long local_12;
  long local_e;
  uint local_8;
  uint *local_6;
  
  local_8 = *(undefined2 *)((int)param_1 + 0xe);
  local_6 = FUN_15c0_357a(param_1,param_2);
  if (local_6 != (uint *)0x0) {
    uVar1 = *local_6;
    local_8 = ((uint *)local_6)[1];
    FUN_1020_0f90((long *)CONCAT22(unaff_SS,&local_1a),
                  (ulong *)CONCAT22(local_8,(ulong *)(uVar1 + 0x513e)),
                  (ulong *)CONCAT22(local_8,(ulong *)(uVar1 + 0x512e)),CONCAT22(local_8,uVar1),'\0')
    ;
    if ((((local_1a == 0) && (local_16 == 0)) && (local_12 == 0)) && (local_e == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined2 *)((int)param_1 + 0x1a) = uVar2;
    *(undefined2 *)(param_1 + 7) = 0;
    FUN_1010_0404();
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  return;
}


