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

#ifndef TENCENTCLOUD_TCB_V20180608_MODEL_CURVEDATAITEM_H_
#define TENCENTCLOUD_TCB_V20180608_MODEL_CURVEDATAITEM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Tcb
    {
        namespace V20180608
        {
            namespace Model
            {
                /**
                * 资源监控曲线返回数据
                */
                class CurveDataItem : public AbstractModel
                {
                public:
                    CurveDataItem();
                    ~CurveDataItem() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>资源id</p>
                     * @return ResourceID <p>资源id</p>
                     * 
                     */
                    std::string GetResourceID() const;

                    /**
                     * 设置<p>资源id</p>
                     * @param _resourceID <p>资源id</p>
                     * 
                     */
                    void SetResourceID(const std::string& _resourceID);

                    /**
                     * 判断参数 ResourceID 是否已赋值
                     * @return ResourceID 是否已赋值
                     * 
                     */
                    bool ResourceIDHasBeenSet() const;

                    /**
                     * 获取<p>子资源id</p>
                     * @return SubresourceID <p>子资源id</p>
                     * 
                     */
                    std::string GetSubresourceID() const;

                    /**
                     * 设置<p>子资源id</p>
                     * @param _subresourceID <p>子资源id</p>
                     * 
                     */
                    void SetSubresourceID(const std::string& _subresourceID);

                    /**
                     * 判断参数 SubresourceID 是否已赋值
                     * @return SubresourceID 是否已赋值
                     * 
                     */
                    bool SubresourceIDHasBeenSet() const;

                    /**
                     * 获取<p>监控曲线数值列表</p>
                     * @return Values <p>监控曲线数值列表</p>
                     * 
                     */
                    std::vector<double> GetValues() const;

                    /**
                     * 设置<p>监控曲线数值列表</p>
                     * @param _values <p>监控曲线数值列表</p>
                     * 
                     */
                    void SetValues(const std::vector<double>& _values);

                    /**
                     * 判断参数 Values 是否已赋值
                     * @return Values 是否已赋值
                     * 
                     */
                    bool ValuesHasBeenSet() const;

                    /**
                     * 获取<p>监控曲线对应的时间戳列表</p>
                     * @return Time <p>监控曲线对应的时间戳列表</p>
                     * 
                     */
                    std::vector<int64_t> GetTime() const;

                    /**
                     * 设置<p>监控曲线对应的时间戳列表</p>
                     * @param _time <p>监控曲线对应的时间戳列表</p>
                     * 
                     */
                    void SetTime(const std::vector<int64_t>& _time);

                    /**
                     * 判断参数 Time 是否已赋值
                     * @return Time 是否已赋值
                     * 
                     */
                    bool TimeHasBeenSet() const;

                private:

                    /**
                     * <p>资源id</p>
                     */
                    std::string m_resourceID;
                    bool m_resourceIDHasBeenSet;

                    /**
                     * <p>子资源id</p>
                     */
                    std::string m_subresourceID;
                    bool m_subresourceIDHasBeenSet;

                    /**
                     * <p>监控曲线数值列表</p>
                     */
                    std::vector<double> m_values;
                    bool m_valuesHasBeenSet;

                    /**
                     * <p>监控曲线对应的时间戳列表</p>
                     */
                    std::vector<int64_t> m_time;
                    bool m_timeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_TCB_V20180608_MODEL_CURVEDATAITEM_H_
