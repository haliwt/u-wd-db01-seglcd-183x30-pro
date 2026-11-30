/**
  ******************************************************************************
  * @file    ys32t031_ll_lptim.c
  * @author  YS Application Team
  * @brief   LPTIM LL module driver.
  ******************************************************************************
  */
#if defined(USE_FULL_LL_DRIVER)

/* Includes ------------------------------------------------------------------*/
#include "ys32t031_ll_lptim.h"
#include "ys32t031_ll_bus.h"
#include "ys32t031_ll_rcc.h"
#include "ys32_assert.h"

/** @addtogroup YS32T031_LL_Driver
  * @{
  */

#if defined (LPTIM) 

/** @addtogroup LPTIM_LL
  * @{
  */

/* Private types -------------------------------------------------------------*/
/* Private variables ---------------------------------------------------------*/
/* Private constants ---------------------------------------------------------*/
/* Private macros ------------------------------------------------------------*/
/** @addtogroup LPTIM_LL_Private_Macros
  * @{
  */
  
#define IS_LL_LPTIM_CLK_SRC(__VALUE__)  (((__VALUE__) == LL_LPTIM_CLK_SRC_PCLK) | \
                                         ((__VALUE__) == LL_LPTIM_CLK_SRC_LSI)  | \
                                         ((__VALUE__) == LL_LPTIM_CLK_SRC_NO)  | \
                                         ((__VALUE__) == LL_LPTIM_CLK_SRC_LSE))
/**
  * @}
  */

/* Private function prototypes -----------------------------------------------*/
/* Private functions ---------------------------------------------------------*/
/** @defgroup LPTIM_Private_Functions LPTIM Private Functions
  * @{
  */
/**
  * @}
  */
/* Exported functions --------------------------------------------------------*/
/** @addtogroup LPTIM_LL_Exported_Functions
  * @{
  */

/** @addtogroup LPTIM_LL_EF_Init
  * @{
  */

/**
  * @brief  Set LPTIMx registers to their reset values.
  * @param  LPTIMx LP Timer instance
  * @retval An ErrorStatus enumeration value:
  *          - SUCCESS: LPTIMx registers are de-initialized
  *          - ERROR: invalid LPTIMx instance
  */
ErrorStatus LL_LPTIM_DeInit(LPTIM_TypeDef *LPTIMx)
{
  ErrorStatus result = SUCCESS;

  /* Check the parameters */
  assert_param(IS_LPTIM_INSTANCE(LPTIMx));
  
  if (LPTIMx == LPTIM)
  {
    LL_APB1_GRP1_ForceReset(LL_APB1_GRP1_PERIPH_LPTIM);
    LL_APB1_GRP1_ReleaseReset(LL_APB1_GRP1_PERIPH_LPTIM);
  }
  else
  {
    result = ERROR;
  }

  return result;
}

/**
  * @brief  Configure LPTIM Clock source.
  * @param  CLK_SRC: Clock source Configuration
  *         @arg @ref LL_LPTIM_CLK_SRC_PCLK: Clock come from PCLK
  *         @arg @ref LL_LPTIM_CLK_SRC_LSI:  Clock come from LSI
  *         @arg @ref LL_LPTIM_CLK_SRC_NO:   No Clock
  *         @arg @ref LL_LPTIM_CLK_SRC_LSE:  Clock come from LSE
  * @retval None
  */
void LL_LPTIM_ConfigCLK(uint32_t CLK_SRC)
{
    assert_param(IS_LL_LPTIM_CLK_SRC(CLK_SRC));
    LL_RCC_SetLPTIMClockSource(CLK_SRC);
}
/**
  * @}
  */

/**
  * @}
  */

#endif /* LPTIM */

/**
  * @}
  */
  
/**
  * @}
  */

#endif /* USE_FULL_LL_DRIVER */

