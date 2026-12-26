
/* ==== FUN_00443596 @ 00443596 ==== 
 * signature: undefined __stdcall FUN_00443596(int * param_1)
 * body: 00443596-004436b1
 */

void FUN_00443596(int *param_1)

{
  uint uVar1;
  longlong lVar2;
  
  if (*(int *)(*param_1 + 0x7e) != 0) {
    FUN_005041b6();
    FUN_00504308();
    lVar2 = __ftol();
    uVar1 = (uint)lVar2;
    if (uVar1 < *(uint *)(*param_1 + 0x6c)) {
      *(undefined4 *)(*param_1 + 0x70) = 0;
    }
    *(uint *)(*param_1 + 0x6c) = uVar1;
    while ((*(int *)(*param_1 + 0x70) < *(int *)**(undefined4 **)(*param_1 + 0x7e) &&
           (*(uint *)(*(int *)(*param_1 + 0x70) * 0x24 + 4 + **(int **)(*param_1 + 0x7e)) <= uVar1))
          ) {
      FUN_0042e39b(*(undefined4 *)(*param_1 + 0x70),(int)*(short *)(*param_1 + 0x78),
                   (byte *)(*(int *)(*param_1 + 0x70) * 0x24 + **(int **)(*param_1 + 0x7e) + 8));
      *(int *)(*param_1 + 0x70) = *(int *)(*param_1 + 0x70) + 1;
      *(undefined4 *)(*param_1 + 0x74) = *(undefined4 *)(*param_1 + 0x70);
    }
  }
  return;
}


