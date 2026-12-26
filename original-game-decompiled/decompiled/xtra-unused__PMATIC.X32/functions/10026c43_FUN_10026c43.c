
/* ==== FUN_10026c43 @ 10026c43 ==== 
 * signature: undefined __fastcall FUN_10026c43(int * param_1)
 * body: 10026c43-10026c72
 */

void __fastcall FUN_10026c43(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_10028619();
  iVar2 = FUN_100271ce(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                       *(int *)(puVar1 + 0x2c));
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(puVar1 + 0x14));
  }
  return;
}


