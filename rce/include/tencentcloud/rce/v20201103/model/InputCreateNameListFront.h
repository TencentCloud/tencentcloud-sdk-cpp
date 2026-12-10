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

#ifndef TENCENTCLOUD_RCE_V20201103_MODEL_INPUTCREATENAMELISTFRONT_H_
#define TENCENTCLOUD_RCE_V20201103_MODEL_INPUTCREATENAMELISTFRONT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Rce
    {
        namespace V20201103
        {
            namespace Model
            {
                /**
                * 创建黑白名单入参
                */
                class InputCreateNameListFront : public AbstractModel
                {
                public:
                    InputCreateNameListFront();
                    ~InputCreateNameListFront() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>名单名称</p>
                     * @return ListName <p>名单名称</p>
                     * 
                     */
                    std::string GetListName() const;

                    /**
                     * 设置<p>名单名称</p>
                     * @param _listName <p>名单名称</p>
                     * 
                     */
                    void SetListName(const std::string& _listName);

                    /**
                     * 判断参数 ListName 是否已赋值
                     * @return ListName 是否已赋值
                     * 
                     */
                    bool ListNameHasBeenSet() const;

                    /**
                     * 获取<p>名单类型 [1 黑名单 2白名单]</p>
                     * @return ListType <p>名单类型 [1 黑名单 2白名单]</p>
                     * 
                     */
                    int64_t GetListType() const;

                    /**
                     * 设置<p>名单类型 [1 黑名单 2白名单]</p>
                     * @param _listType <p>名单类型 [1 黑名单 2白名单]</p>
                     * 
                     */
                    void SetListType(const int64_t& _listType);

                    /**
                     * 判断参数 ListType 是否已赋值
                     * @return ListType 是否已赋值
                     * 
                     */
                    bool ListTypeHasBeenSet() const;

                    /**
                     * 获取<p>数据类型</p><p>枚举值：</p><ul><li>1： 手机号</li><li>2： qqOpenId</li><li>3： wechatOpenId</li><li>4： ip</li><li>6： idfa</li><li>7： imei</li></ul>
                     * @return DataType <p>数据类型</p><p>枚举值：</p><ul><li>1： 手机号</li><li>2： qqOpenId</li><li>3： wechatOpenId</li><li>4： ip</li><li>6： idfa</li><li>7： imei</li></ul>
                     * 
                     */
                    int64_t GetDataType() const;

                    /**
                     * 设置<p>数据类型</p><p>枚举值：</p><ul><li>1： 手机号</li><li>2： qqOpenId</li><li>3： wechatOpenId</li><li>4： ip</li><li>6： idfa</li><li>7： imei</li></ul>
                     * @param _dataType <p>数据类型</p><p>枚举值：</p><ul><li>1： 手机号</li><li>2： qqOpenId</li><li>3： wechatOpenId</li><li>4： ip</li><li>6： idfa</li><li>7： imei</li></ul>
                     * 
                     */
                    void SetDataType(const int64_t& _dataType);

                    /**
                     * 判断参数 DataType 是否已赋值
                     * @return DataType 是否已赋值
                     * 
                     */
                    bool DataTypeHasBeenSet() const;

                    /**
                     * 获取<p>描述</p>
                     * @return Remark <p>描述</p>
                     * 
                     */
                    std::string GetRemark() const;

                    /**
                     * 设置<p>描述</p>
                     * @param _remark <p>描述</p>
                     * 
                     */
                    void SetRemark(const std::string& _remark);

                    /**
                     * 判断参数 Remark 是否已赋值
                     * @return Remark 是否已赋值
                     * 
                     */
                    bool RemarkHasBeenSet() const;

                    /**
                     * 获取<p>加密类型[0 无需加密 1 MD5加密 2 SHA256加密]</p>
                     * @return EncryptionType <p>加密类型[0 无需加密 1 MD5加密 2 SHA256加密]</p>
                     * 
                     */
                    int64_t GetEncryptionType() const;

                    /**
                     * 设置<p>加密类型[0 无需加密 1 MD5加密 2 SHA256加密]</p>
                     * @param _encryptionType <p>加密类型[0 无需加密 1 MD5加密 2 SHA256加密]</p>
                     * 
                     */
                    void SetEncryptionType(const int64_t& _encryptionType);

                    /**
                     * 判断参数 EncryptionType 是否已赋值
                     * @return EncryptionType 是否已赋值
                     * 
                     */
                    bool EncryptionTypeHasBeenSet() const;

                    /**
                     * 获取<p>场景Code，all_scene代表全部场景</p>
                     * @return SceneCode <p>场景Code，all_scene代表全部场景</p>
                     * 
                     */
                    std::string GetSceneCode() const;

                    /**
                     * 设置<p>场景Code，all_scene代表全部场景</p>
                     * @param _sceneCode <p>场景Code，all_scene代表全部场景</p>
                     * 
                     */
                    void SetSceneCode(const std::string& _sceneCode);

                    /**
                     * 判断参数 SceneCode 是否已赋值
                     * @return SceneCode 是否已赋值
                     * 
                     */
                    bool SceneCodeHasBeenSet() const;

                private:

                    /**
                     * <p>名单名称</p>
                     */
                    std::string m_listName;
                    bool m_listNameHasBeenSet;

                    /**
                     * <p>名单类型 [1 黑名单 2白名单]</p>
                     */
                    int64_t m_listType;
                    bool m_listTypeHasBeenSet;

                    /**
                     * <p>数据类型</p><p>枚举值：</p><ul><li>1： 手机号</li><li>2： qqOpenId</li><li>3： wechatOpenId</li><li>4： ip</li><li>6： idfa</li><li>7： imei</li></ul>
                     */
                    int64_t m_dataType;
                    bool m_dataTypeHasBeenSet;

                    /**
                     * <p>描述</p>
                     */
                    std::string m_remark;
                    bool m_remarkHasBeenSet;

                    /**
                     * <p>加密类型[0 无需加密 1 MD5加密 2 SHA256加密]</p>
                     */
                    int64_t m_encryptionType;
                    bool m_encryptionTypeHasBeenSet;

                    /**
                     * <p>场景Code，all_scene代表全部场景</p>
                     */
                    std::string m_sceneCode;
                    bool m_sceneCodeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_RCE_V20201103_MODEL_INPUTCREATENAMELISTFRONT_H_
