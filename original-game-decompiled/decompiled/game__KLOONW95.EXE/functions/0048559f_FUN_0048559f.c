
/* ==== FUN_0048559f @ 0048559f ==== 
 * signature: undefined4 __stdcall FUN_0048559f(int * param_1, ushort param_2)
 * body: 0048559f-004855d8
 */

undefined4 FUN_0048559f(int *param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  
  if (*(uint **)(*param_1 + 0x18) == (uint *)0x0) {
    FUN_004816f0(0x60);
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = FUN_004722e5(*(uint **)(*param_1 + 0x18),param_2,'\0',(ushort *)0x0);
    if (puVar2 == (ushort *)0x0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(undefined4 *)(puVar2 + 2);
    }
  }
  return uVar1;
}


