/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGEDETAILITEM_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGEDETAILITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            namespace Model
            {
                /**
                * Token Plan 企业版套餐调用明细项（字段与 CLS 日志对齐）
                */
                class UsageDetailItem : public AbstractModel
                {
                public:
                    UsageDetailItem();
                    ~UsageDetailItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>主账号 UIN。</p>
                     * @return Uin <p>主账号 UIN。</p>
                     * 
                     */
                    std::string GetUin() const;

                    /**
                     * 设置<p>主账号 UIN。</p>
                     * @param _uin <p>主账号 UIN。</p>
                     * 
                     */
                    void SetUin(const std::string& _uin);

                    /**
                     * 判断参数 Uin 是否已赋值
                     * @return Uin 是否已赋值
                     * 
                     */
                    bool UinHasBeenSet() const;

                    /**
                     * 获取<p>模型名称。</p>
                     * @return ModelName <p>模型名称。</p>
                     * 
                     */
                    std::string GetModelName() const;

                    /**
                     * 设置<p>模型名称。</p>
                     * @param _modelName <p>模型名称。</p>
                     * 
                     */
                    void SetModelName(const std::string& _modelName);

                    /**
                     * 判断参数 ModelName 是否已赋值
                     * @return ModelName 是否已赋值
                     * 
                     */
                    bool ModelNameHasBeenSet() const;

                    /**
                     * 获取<p>APIKey ID。</p>
                     * @return ApiKeyId <p>APIKey ID。</p>
                     * 
                     */
                    std::string GetApiKeyId() const;

                    /**
                     * 设置<p>APIKey ID。</p>
                     * @param _apiKeyId <p>APIKey ID。</p>
                     * 
                     */
                    void SetApiKeyId(const std::string& _apiKeyId);

                    /**
                     * 判断参数 ApiKeyId 是否已赋值
                     * @return ApiKeyId 是否已赋值
                     * 
                     */
                    bool ApiKeyIdHasBeenSet() const;

                    /**
                     * 获取<p>APIKey 名称。</p>
                     * @return ApiKeyName <p>APIKey 名称。</p>
                     * 
                     */
                    std::string GetApiKeyName() const;

                    /**
                     * 设置<p>APIKey 名称。</p>
                     * @param _apiKeyName <p>APIKey 名称。</p>
                     * 
                     */
                    void SetApiKeyName(const std::string& _apiKeyName);

                    /**
                     * 判断参数 ApiKeyName 是否已赋值
                     * @return ApiKeyName 是否已赋值
                     * 
                     */
                    bool ApiKeyNameHasBeenSet() const;

                    /**
                     * 获取<p>请求 ID。</p>
                     * @return RequestId <p>请求 ID。</p>
                     * 
                     */
                    std::string GetRequestId() const;

                    /**
                     * 设置<p>请求 ID。</p>
                     * @param _requestId <p>请求 ID。</p>
                     * 
                     */
                    void SetRequestId(const std::string& _requestId);

                    /**
                     * 判断参数 RequestId 是否已赋值
                     * @return RequestId 是否已赋值
                     * 
                     */
                    bool RequestIdHasBeenSet() const;

                    /**
                     * 获取<p>请求时间（RFC3339 格式）。</p>
                     * @return RequestTime <p>请求时间（RFC3339 格式）。</p>
                     * 
                     */
                    std::string GetRequestTime() const;

                    /**
                     * 设置<p>请求时间（RFC3339 格式）。</p>
                     * @param _requestTime <p>请求时间（RFC3339 格式）。</p>
                     * 
                     */
                    void SetRequestTime(const std::string& _requestTime);

                    /**
                     * 判断参数 RequestTime 是否已赋值
                     * @return RequestTime 是否已赋值
                     * 
                     */
                    bool RequestTimeHasBeenSet() const;

                    /**
                     * 获取<p>输入 token 数。</p>
                     * @return InputToken <p>输入 token 数。</p>
                     * 
                     */
                    int64_t GetInputToken() const;

                    /**
                     * 设置<p>输入 token 数。</p>
                     * @param _inputToken <p>输入 token 数。</p>
                     * 
                     */
                    void SetInputToken(const int64_t& _inputToken);

                    /**
                     * 判断参数 InputToken 是否已赋值
                     * @return InputToken 是否已赋值
                     * 
                     */
                    bool InputTokenHasBeenSet() const;

                    /**
                     * 获取<p>缓存 token 数。</p>
                     * @return CacheToken <p>缓存 token 数。</p>
                     * 
                     */
                    int64_t GetCacheToken() const;

                    /**
                     * 设置<p>缓存 token 数。</p>
                     * @param _cacheToken <p>缓存 token 数。</p>
                     * 
                     */
                    void SetCacheToken(const int64_t& _cacheToken);

                    /**
                     * 判断参数 CacheToken 是否已赋值
                     * @return CacheToken 是否已赋值
                     * 
                     */
                    bool CacheTokenHasBeenSet() const;

                    /**
                     * 获取<p>输出 token 数。</p>
                     * @return OutputToken <p>输出 token 数。</p>
                     * 
                     */
                    int64_t GetOutputToken() const;

                    /**
                     * 设置<p>输出 token 数。</p>
                     * @param _outputToken <p>输出 token 数。</p>
                     * 
                     */
                    void SetOutputToken(const int64_t& _outputToken);

                    /**
                     * 判断参数 OutputToken 是否已赋值
                     * @return OutputToken 是否已赋值
                     * 
                     */
                    bool OutputTokenHasBeenSet() const;

                    /**
                     * 获取<p>总 token 数。</p>
                     * @return TotalToken <p>总 token 数。</p>
                     * 
                     */
                    int64_t GetTotalToken() const;

                    /**
                     * 设置<p>总 token 数。</p>
                     * @param _totalToken <p>总 token 数。</p>
                     * 
                     */
                    void SetTotalToken(const int64_t& _totalToken);

                    /**
                     * 判断参数 TotalToken 是否已赋值
                     * @return TotalToken 是否已赋值
                     * 
                     */
                    bool TotalTokenHasBeenSet() const;

                    /**
                     * 获取<p>未命中缓存输入消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @return InputQuota <p>未命中缓存输入消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    std::string GetInputQuota() const;

                    /**
                     * 设置<p>未命中缓存输入消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @param _inputQuota <p>未命中缓存输入消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    void SetInputQuota(const std::string& _inputQuota);

                    /**
                     * 判断参数 InputQuota 是否已赋值
                     * @return InputQuota 是否已赋值
                     * 
                     */
                    bool InputQuotaHasBeenSet() const;

                    /**
                     * 获取<p>缓存消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @return CacheQuota <p>缓存消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    std::string GetCacheQuota() const;

                    /**
                     * 设置<p>缓存消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @param _cacheQuota <p>缓存消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    void SetCacheQuota(const std::string& _cacheQuota);

                    /**
                     * 判断参数 CacheQuota 是否已赋值
                     * @return CacheQuota 是否已赋值
                     * 
                     */
                    bool CacheQuotaHasBeenSet() const;

                    /**
                     * 获取<p>输出消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @return OutputQuota <p>输出消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    std::string GetOutputQuota() const;

                    /**
                     * 设置<p>输出消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @param _outputQuota <p>输出消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    void SetOutputQuota(const std::string& _outputQuota);

                    /**
                     * 判断参数 OutputQuota 是否已赋值
                     * @return OutputQuota 是否已赋值
                     * 
                     */
                    bool OutputQuotaHasBeenSet() const;

                    /**
                     * 获取<p>总消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @return TotalQuota <p>总消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    std::string GetTotalQuota() const;

                    /**
                     * 设置<p>总消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * @param _totalQuota <p>总消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     * 
                     */
                    void SetTotalQuota(const std::string& _totalQuota);

                    /**
                     * 判断参数 TotalQuota 是否已赋值
                     * @return TotalQuota 是否已赋值
                     * 
                     */
                    bool TotalQuotaHasBeenSet() const;

                    /**
                     * 获取<p>协议类型，如 /plan/v3/chat/completions</p>
                     * @return Protocol <p>协议类型，如 /plan/v3/chat/completions</p>
                     * 
                     */
                    std::string GetProtocol() const;

                    /**
                     * 设置<p>协议类型，如 /plan/v3/chat/completions</p>
                     * @param _protocol <p>协议类型，如 /plan/v3/chat/completions</p>
                     * 
                     */
                    void SetProtocol(const std::string& _protocol);

                    /**
                     * 判断参数 Protocol 是否已赋值
                     * @return Protocol 是否已赋值
                     * 
                     */
                    bool ProtocolHasBeenSet() const;

                    /**
                     * 获取<p>客户端会话标识（X-Session-ID 原值，≤256 字节）</p>
                     * @return SessionId <p>客户端会话标识（X-Session-ID 原值，≤256 字节）</p>
                     * 
                     */
                    std::string GetSessionId() const;

                    /**
                     * 设置<p>客户端会话标识（X-Session-ID 原值，≤256 字节）</p>
                     * @param _sessionId <p>客户端会话标识（X-Session-ID 原值，≤256 字节）</p>
                     * 
                     */
                    void SetSessionId(const std::string& _sessionId);

                    /**
                     * 判断参数 SessionId 是否已赋值
                     * @return SessionId 是否已赋值
                     * 
                     */
                    bool SessionIdHasBeenSet() const;

                    /**
                     * 获取<p>写缓存（5 分钟 TTL）积分</p>
                     * @return CacheWrite5mQuota <p>写缓存（5 分钟 TTL）积分</p>
                     * 
                     */
                    std::string GetCacheWrite5mQuota() const;

                    /**
                     * 设置<p>写缓存（5 分钟 TTL）积分</p>
                     * @param _cacheWrite5mQuota <p>写缓存（5 分钟 TTL）积分</p>
                     * 
                     */
                    void SetCacheWrite5mQuota(const std::string& _cacheWrite5mQuota);

                    /**
                     * 判断参数 CacheWrite5mQuota 是否已赋值
                     * @return CacheWrite5mQuota 是否已赋值
                     * 
                     */
                    bool CacheWrite5mQuotaHasBeenSet() const;

                    /**
                     * 获取<p>写缓存（1 小时 TTL）积分</p>
                     * @return CacheWrite1hQuota <p>写缓存（1 小时 TTL）积分</p>
                     * 
                     */
                    std::string GetCacheWrite1hQuota() const;

                    /**
                     * 设置<p>写缓存（1 小时 TTL）积分</p>
                     * @param _cacheWrite1hQuota <p>写缓存（1 小时 TTL）积分</p>
                     * 
                     */
                    void SetCacheWrite1hQuota(const std::string& _cacheWrite1hQuota);

                    /**
                     * 判断参数 CacheWrite1hQuota 是否已赋值
                     * @return CacheWrite1hQuota 是否已赋值
                     * 
                     */
                    bool CacheWrite1hQuotaHasBeenSet() const;

                    /**
                     * 获取<p>写缓存（5 分钟 TTL）token 数。</p>
                     * @return CacheWrite5mToken <p>写缓存（5 分钟 TTL）token 数。</p>
                     * 
                     */
                    int64_t GetCacheWrite5mToken() const;

                    /**
                     * 设置<p>写缓存（5 分钟 TTL）token 数。</p>
                     * @param _cacheWrite5mToken <p>写缓存（5 分钟 TTL）token 数。</p>
                     * 
                     */
                    void SetCacheWrite5mToken(const int64_t& _cacheWrite5mToken);

                    /**
                     * 判断参数 CacheWrite5mToken 是否已赋值
                     * @return CacheWrite5mToken 是否已赋值
                     * 
                     */
                    bool CacheWrite5mTokenHasBeenSet() const;

                    /**
                     * 获取<p>写缓存（1 小时 TTL）token 数。</p>
                     * @return CacheWrite1hToken <p>写缓存（1 小时 TTL）token 数。</p>
                     * 
                     */
                    int64_t GetCacheWrite1hToken() const;

                    /**
                     * 设置<p>写缓存（1 小时 TTL）token 数。</p>
                     * @param _cacheWrite1hToken <p>写缓存（1 小时 TTL）token 数。</p>
                     * 
                     */
                    void SetCacheWrite1hToken(const int64_t& _cacheWrite1hToken);

                    /**
                     * 判断参数 CacheWrite1hToken 是否已赋值
                     * @return CacheWrite1hToken 是否已赋值
                     * 
                     */
                    bool CacheWrite1hTokenHasBeenSet() const;

                private:

                    /**
                     * <p>主账号 UIN。</p>
                     */
                    std::string m_uin;
                    bool m_uinHasBeenSet;

                    /**
                     * <p>模型名称。</p>
                     */
                    std::string m_modelName;
                    bool m_modelNameHasBeenSet;

                    /**
                     * <p>APIKey ID。</p>
                     */
                    std::string m_apiKeyId;
                    bool m_apiKeyIdHasBeenSet;

                    /**
                     * <p>APIKey 名称。</p>
                     */
                    std::string m_apiKeyName;
                    bool m_apiKeyNameHasBeenSet;

                    /**
                     * <p>请求 ID。</p>
                     */
                    std::string m_requestId;
                    bool m_requestIdHasBeenSet;

                    /**
                     * <p>请求时间（RFC3339 格式）。</p>
                     */
                    std::string m_requestTime;
                    bool m_requestTimeHasBeenSet;

                    /**
                     * <p>输入 token 数。</p>
                     */
                    int64_t m_inputToken;
                    bool m_inputTokenHasBeenSet;

                    /**
                     * <p>缓存 token 数。</p>
                     */
                    int64_t m_cacheToken;
                    bool m_cacheTokenHasBeenSet;

                    /**
                     * <p>输出 token 数。</p>
                     */
                    int64_t m_outputToken;
                    bool m_outputTokenHasBeenSet;

                    /**
                     * <p>总 token 数。</p>
                     */
                    int64_t m_totalToken;
                    bool m_totalTokenHasBeenSet;

                    /**
                     * <p>未命中缓存输入消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     */
                    std::string m_inputQuota;
                    bool m_inputQuotaHasBeenSet;

                    /**
                     * <p>缓存消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     */
                    std::string m_cacheQuota;
                    bool m_cacheQuotaHasBeenSet;

                    /**
                     * <p>输出消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     */
                    std::string m_outputQuota;
                    bool m_outputQuotaHasBeenSet;

                    /**
                     * <p>总消耗额度。单位说明如下：</p><ul><li>套餐类型为专业套餐（enterprise），单位取值为积分；</li><li>套餐类型轻享套餐（enterprise-auto），单位取值为 token。</li></ul>
                     */
                    std::string m_totalQuota;
                    bool m_totalQuotaHasBeenSet;

                    /**
                     * <p>协议类型，如 /plan/v3/chat/completions</p>
                     */
                    std::string m_protocol;
                    bool m_protocolHasBeenSet;

                    /**
                     * <p>客户端会话标识（X-Session-ID 原值，≤256 字节）</p>
                     */
                    std::string m_sessionId;
                    bool m_sessionIdHasBeenSet;

                    /**
                     * <p>写缓存（5 分钟 TTL）积分</p>
                     */
                    std::string m_cacheWrite5mQuota;
                    bool m_cacheWrite5mQuotaHasBeenSet;

                    /**
                     * <p>写缓存（1 小时 TTL）积分</p>
                     */
                    std::string m_cacheWrite1hQuota;
                    bool m_cacheWrite1hQuotaHasBeenSet;

                    /**
                     * <p>写缓存（5 分钟 TTL）token 数。</p>
                     */
                    int64_t m_cacheWrite5mToken;
                    bool m_cacheWrite5mTokenHasBeenSet;

                    /**
                     * <p>写缓存（1 小时 TTL）token 数。</p>
                     */
                    int64_t m_cacheWrite1hToken;
                    bool m_cacheWrite1hTokenHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_MODEL_USAGEDETAILITEM_H_
