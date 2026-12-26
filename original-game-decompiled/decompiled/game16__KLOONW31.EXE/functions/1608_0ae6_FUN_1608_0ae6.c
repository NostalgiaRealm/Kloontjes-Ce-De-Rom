
/* ==== FUN_1608_0ae6 @ 1608:0ae6 ==== 
 * signature: long __stdcall16far FUN_1608_0ae6(ulong * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1608:0ae6-1608:0b2c;1608:0b2e-1608:0b50;1608:0b52-1608:0bb7
 */

long __stdcall16far FUN_1608_0ae6(ulong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  long lVar2;
  uint *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  char *pcVar6;
  
  *param_2 = 0;
  *(undefined2 *)((int)(ulong *)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  puVar1 = (undefined2 *)((int)*param_3 + 0x28);
  lVar2 = (*(code *)*puVar1)();
  if (lVar2 == 0) {
    puVar3 = FUN_1068_05e8(1,*param_1);
    if (puVar3 == (uint *)0x0) {
      return -0x7ffbfffe;
    }
    pcVar6 = s_Formats_1628_0c08;
    uVar5 = *param_1;
    uVar4 = FUN_1010_03d6((int *)0x0,0,puVar3);
    puVar1 = (undefined2 *)((int)*param_3 + 0x14);
    lVar2 = (*(code *)*puVar1)((char *)s_iTime_1628_100d + 3,param_3,8,(int)uVar4,
                               (int)((ulong)uVar4 >> 0x10),uVar5,pcVar6);
    FUN_1010_0404();
    if (lVar2 == 0) {
      *(uint **)param_2 = (uint *)puVar3;
      *(undefined2 *)((int)(undefined4 *)param_2 + 2) = (int)((ulong)puVar3 >> 0x10);
      return 0;
    }
    FUN_1058_0774((long *)puVar3);
  }
  return lVar2;
}


