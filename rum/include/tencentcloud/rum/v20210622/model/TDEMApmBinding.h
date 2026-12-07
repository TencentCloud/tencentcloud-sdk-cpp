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

#ifndef TENCENTCLOUD_RUM_V20210622_MODEL_TDEMAPMBINDING_H_
#define TENCENTCLOUD_RUM_V20210622_MODEL_TDEMAPMBINDING_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Rum
    {
        namespace V20210622
        {
            namespace Model
            {
                /**
                * APM绑定参数
                */
                class TDEMApmBinding : public AbstractModel
                {
                public:
                    TDEMApmBinding();
                    ~TDEMApmBinding() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>序号</p>
                     * @return Id <p>序号</p>
                     * 
                     */
                    int64_t GetId() const;

                    /**
                     * 设置<p>序号</p>
                     * @param _id <p>序号</p>
                     * 
                     */
                    void SetId(const int64_t& _id);

                    /**
                     * 判断参数 Id 是否已赋值
                     * @return Id 是否已赋值
                     * 
                     */
                    bool IdHasBeenSet() const;

                    /**
                     * 获取<p>apm实例所在的地域ID</p>
                     * @return ApmRegionId <p>apm实例所在的地域ID</p>
                     * 
                     */
                    int64_t GetApmRegionId() const;

                    /**
                     * 设置<p>apm实例所在的地域ID</p>
                     * @param _apmRegionId <p>apm实例所在的地域ID</p>
                     * 
                     */
                    void SetApmRegionId(const int64_t& _apmRegionId);

                    /**
                     * 判断参数 ApmRegionId 是否已赋值
                     * @return ApmRegionId 是否已赋值
                     * 
                     */
                    bool ApmRegionIdHasBeenSet() const;

                    /**
                     * 获取<p>apm实例所在的地域</p>
                     * @return ApmRegion <p>apm实例所在的地域</p>
                     * 
                     */
                    std::string GetApmRegion() const;

                    /**
                     * 设置<p>apm实例所在的地域</p>
                     * @param _apmRegion <p>apm实例所在的地域</p>
                     * 
                     */
                    void SetApmRegion(const std::string& _apmRegion);

                    /**
                     * 判断参数 ApmRegion 是否已赋值
                     * @return ApmRegion 是否已赋值
                     * 
                     */
                    bool ApmRegionHasBeenSet() const;

                    /**
                     * 获取<p>apm实例ID</p>
                     * @return ApmInstanceId <p>apm实例ID</p>
                     * 
                     */
                    std::string GetApmInstanceId() const;

                    /**
                     * 设置<p>apm实例ID</p>
                     * @param _apmInstanceId <p>apm实例ID</p>
                     * 
                     */
                    void SetApmInstanceId(const std::string& _apmInstanceId);

                    /**
                     * 判断参数 ApmInstanceId 是否已赋值
                     * @return ApmInstanceId 是否已赋值
                     * 
                     */
                    bool ApmInstanceIdHasBeenSet() const;

                    /**
                     * 获取<p>apm实例名称</p>
                     * @return ApmInstanceName <p>apm实例名称</p>
                     * 
                     */
                    std::string GetApmInstanceName() const;

                    /**
                     * 设置<p>apm实例名称</p>
                     * @param _apmInstanceName <p>apm实例名称</p>
                     * 
                     */
                    void SetApmInstanceName(const std::string& _apmInstanceName);

                    /**
                     * 判断参数 ApmInstanceName 是否已赋值
                     * @return ApmInstanceName 是否已赋值
                     * 
                     */
                    bool ApmInstanceNameHasBeenSet() const;

                private:

                    /**
                     * <p>序号</p>
                     */
                    int64_t m_id;
                    bool m_idHasBeenSet;

                    /**
                     * <p>apm实例所在的地域ID</p>
                     */
                    int64_t m_apmRegionId;
                    bool m_apmRegionIdHasBeenSet;

                    /**
                     * <p>apm实例所在的地域</p>
                     */
                    std::string m_apmRegion;
                    bool m_apmRegionHasBeenSet;

                    /**
                     * <p>apm实例ID</p>
                     */
                    std::string m_apmInstanceId;
                    bool m_apmInstanceIdHasBeenSet;

                    /**
                     * <p>apm实例名称</p>
                     */
                    std::string m_apmInstanceName;
                    bool m_apmInstanceNameHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_RUM_V20210622_MODEL_TDEMAPMBINDING_H_
