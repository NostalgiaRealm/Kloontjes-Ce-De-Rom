
/* ==== FUN_1050_17d2 @ 1050:17d2 ==== 
 * signature: undefined __stdcall16far FUN_1050_17d2(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, int * param_9, int * param_10)
 * body: 1050:17d2-1050:182e
 */

void __stdcall16far
FUN_1050_17d2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
             int *param_9,int *param_10)

{
  undefined2 unaff_SS;
  
  *(undefined4 *)&DAT_1628_2ab8 = param_5;
  *(undefined4 *)&DAT_1628_2abc = param_6;
  *(undefined4 *)&DAT_1628_2ac0 = param_7;
  *(undefined4 *)&DAT_1628_2ac4 = param_8;
  *(undefined2 *)&DAT_1628_2c12 = 0;
  FUN_1040_0498(param_1,(int)param_2,(int *)((ulong)param_2 >> 0x10),(int)param_3,
                (ulong *)((ulong)param_3 >> 0x10),(int)param_4,(uint)((ulong)param_4 >> 0x10),
                param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


