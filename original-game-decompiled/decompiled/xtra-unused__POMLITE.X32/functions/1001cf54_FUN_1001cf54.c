
/* ==== FUN_1001cf54 @ 1001cf54 ==== 
 * signature: undefined __fastcall FUN_1001cf54(int * param_1)
 * body: 1001cf54-1001cf83
 */

void __fastcall FUN_1001cf54(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_1001e88e();
  iVar2 = FUN_1001d4df(param_1,*(byte **)(puVar1 + 0x14),*(int *)(puVar1 + 0x30),
                       *(int *)(puVar1 + 0x2c));
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0xc4))(*(undefined4 *)(puVar1 + 0x14));
  }
  return;
}


