
/* ==== FUN_15c0_34c0 @ 15c0:34c0 ==== 
 * signature: undefined __stdcall16far FUN_15c0_34c0(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:34c0-15c0:351c;15c0:351e-15c0:3537
 */

void __stdcall16far FUN_15c0_34c0(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  uint *puVar2;
  
  puVar2 = FUN_1068_05e8(1,0x24);
  FUN_1010_03d6((int *)0x0,0,puVar2);
  cVar1 = FUN_15c0_24e4((undefined4 *)CONCAT22(param_2,param_1),param_1[3],*(undefined4 *)puVar2);
  if (cVar1 != '\0') {
    FUN_1010_0404();
    *(undefined4 *)((int)param_1 + 0x1a) = puVar2;
    return;
  }
  FUN_1058_0774((long *)puVar2);
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  return;
}


