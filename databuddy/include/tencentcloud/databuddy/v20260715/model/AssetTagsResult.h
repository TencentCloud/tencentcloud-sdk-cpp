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

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/databuddy/v20260715/model/AssetTagInfo.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * 资产标签查询结果（GetAssetTags 接口 Items 列表的元素）
                */
                class AssetTagsResult : public AbstractModel
                {
                public:
                    AssetTagsResult();
                    ~AssetTagsResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取资产类型；对应 SearchAsset 返回的 Items[].AssetType
                     * @return AssetType 资产类型；对应 SearchAsset 返回的 Items[].AssetType
                     * 
                     */
                    std::string GetAssetType() const;

                    /**
                     * 设置资产类型；对应 SearchAsset 返回的 Items[].AssetType
                     * @param _assetType 资产类型；对应 SearchAsset 返回的 Items[].AssetType
                     * 
                     */
                    void SetAssetType(const std::string& _assetType);

                    /**
                     * 判断参数 AssetType 是否已赋值
                     * @return AssetType 是否已赋值
                     * 
                     */
                    bool AssetTypeHasBeenSet() const;

                    /**
                     * 获取资产全局ID；对应 SearchAsset 返回的 Items[].AssetGuid
                     * @return AssetGuid 资产全局ID；对应 SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    std::string GetAssetGuid() const;

                    /**
                     * 设置资产全局ID；对应 SearchAsset 返回的 Items[].AssetGuid
                     * @param _assetGuid 资产全局ID；对应 SearchAsset 返回的 Items[].AssetGuid
                     * 
                     */
                    void SetAssetGuid(const std::string& _assetGuid);

                    /**
                     * 判断参数 AssetGuid 是否已赋值
                     * @return AssetGuid 是否已赋值
                     * 
                     */
                    bool AssetGuidHasBeenSet() const;

                    /**
                     * 获取该资产上挂载的资产级标签列表
                     * @return Tags 该资产上挂载的资产级标签列表
                     * 
                     */
                    std::vector<AssetTagInfo> GetTags() const;

                    /**
                     * 设置该资产上挂载的资产级标签列表
                     * @param _tags 该资产上挂载的资产级标签列表
                     * 
                     */
                    void SetTags(const std::vector<AssetTagInfo>& _tags);

                    /**
                     * 判断参数 Tags 是否已赋值
                     * @return Tags 是否已赋值
                     * 
                     */
                    bool TagsHasBeenSet() const;

                private:

                    /**
                     * 资产类型；对应 SearchAsset 返回的 Items[].AssetType
                     */
                    std::string m_assetType;
                    bool m_assetTypeHasBeenSet;

                    /**
                     * 资产全局ID；对应 SearchAsset 返回的 Items[].AssetGuid
                     */
                    std::string m_assetGuid;
                    bool m_assetGuidHasBeenSet;

                    /**
                     * 该资产上挂载的资产级标签列表
                     */
                    std::vector<AssetTagInfo> m_tags;
                    bool m_tagsHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_ASSETTAGSRESULT_H_
